extern "C"
{
#include "parse_tree.h"
    extern parse_tree *parse(const char *input);
}
#include <memory>
#include <string>
#include <vector>

enum SysyType
{
    TYPE_INT,
    TYPE_FLOAT,
    TYPE_VOID
};

enum UnaryOp
{
    // +
    OP_PLUS,
    // -
    OP_MINUS,
    // !
    OP_NOT
};

enum MulOp
{
    // *
    OP_MUL,
    // /
    OP_DIV,
    // %
    OP_MOD
};

enum AddOp
{
    // +
    OP_ADD,
    // -
    OP_SUB
};

enum RelOp
{
    // <
    OP_LT,
    // >
    OP_GT,
    // <=
    OP_LE,
    // >=
    OP_GE
};

enum EqOp
{
    // ==
    OP_EQ,
    // !=
    OP_NEQ
};

enum LOGICOP
{
    // &&
    OP_AND,
    // ||
    OP_OR
};

class AST;

struct ASTNode;
struct ASTProgram;
struct ASTCompUnit;
struct ASTDecl;
struct ASTDef;
struct ASTInitVal;
// struct ASTExpression;
struct ASTExp;
struct ASTFuncDef;
struct ASTParam;
struct ASTBlock;
struct ASTStmt;
struct ASTAssignStmt;
struct ASTSelectionStmt;
struct ASTIterationStmt;
struct ASTReturnStmt;
struct ASTBreak;
struct ASTContinue;
struct ASTAddExp;
struct ASTMulExp;
struct ASTRelExp;
struct ASTEqExp;
struct ASTLAndExp;
struct ASTLOrExp;
struct ASTNum;
struct ASTUnaryExp;
struct ASTPrimaryExp;
struct ASTCall;
struct ASTVar;

class ASTVisitor;

class AST
{
public:
    AST() = delete;
    AST(parse_tree *);
    AST(AST &tree)
    {
        root = tree.root;
        tree.root = nullptr;
    };
    ASTProgram *get_root() { return root.get(); }
    void run_visitor(ASTVisitor &visitor);

public:
    ASTNode *transform_node_iter(parse_tree_node *);
    std::shared_ptr<ASTProgram> root = nullptr;
};
// AST结点基本类型
struct ASTNode
{
    virtual void accept(ASTVisitor &) = 0;
    virtual ~ASTNode() = default;
};
// program -> CompUnit
struct ASTProgram : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    virtual ~ASTProgram() = default;
    std::vector<std::shared_ptr<ASTCompUnit>> compunits;
};

struct ASTCompUnit : ASTNode
{
    virtual ~ASTCompUnit() = default;
    SysyType type;
};
// is_const区分constDecl和VarDecl
struct ASTDecl : ASTCompUnit
{
    virtual void accept(ASTVisitor &) override final;
    bool is_const;
    std::vector<std::shared_ptr<ASTDef>> def_lists;
};
// FuncDef -> (BType|void) { FuncFParams } Block
struct ASTFuncDef : ASTCompUnit
{
    virtual void accept(ASTVisitor &) override final;
    std::string id;
    std::vector<std::shared_ptr<ASTParam>> params;
    std::shared_ptr<ASTBlock> block;
};

struct ASTDef : ASTCompUnit
{
    virtual void accept(ASTVisitor &) override final;
    virtual ~ASTDef() = default;
    std::string id;
    bool is_const;
    unsigned length;
    // 数组下标
    std::vector<std::shared_ptr<ASTExp>> exp_lists;
    // 初始化列表
    std::shared_ptr<ASTInitVal> initval_list;
};
struct ASTInitVal : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    virtual ~ASTInitVal() = default;
    bool is_const;
    std::vector<std::shared_ptr<ASTInitVal>> initval_list;
    std::shared_ptr<ASTExp> value;
};
// 函数形参
struct ASTParam : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    SysyType type;
    std::string id;
    // true if it is array param
    bool isarray;
    // 超过1维的其他维度的大小
    std::vector<std::shared_ptr<ASTExp>> array_lists;
};

struct ASTStmt : ASTNode
{
    virtual ~ASTStmt() = default;
};

struct ASTBlock : ASTStmt
{
    virtual void accept(ASTVisitor &) override final;
    std::vector<std::shared_ptr<ASTStmt>> stmt_lists;
    std::vector<std::shared_ptr<ASTDecl>> decl_lists;
    std::vector<int> list_type;
};

struct ASTAssignStmt : ASTStmt
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTVar> var;
    std::shared_ptr<ASTExp> expression;
};
// Stmt -> if ( Cond ) stmt [else stmt]
struct ASTSelectionStmt : ASTStmt
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTLOrExp> cond; 
    std::shared_ptr<ASTStmt> if_stmt;
    std::shared_ptr<ASTStmt> else_stmt;
};
// Stmt -> while ( Cond ) Stmt
struct ASTIterationStmt : ASTStmt
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTLOrExp> cond; 
    std::shared_ptr<ASTStmt> stmt;
};

struct ASTBreak : ASTStmt
{
    virtual void accept(ASTVisitor &) override final;
    bool is_break;
};
struct ASTContinue : ASTStmt
{
    virtual void accept(ASTVisitor &) override final;
    bool is_continue;
};
// Stmt -> return [ Exp ]
struct ASTReturnStmt : ASTStmt
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTExp> expression;
};
// Exp
struct ASTPrimaryExp : ASTNode
{
    virtual ~ASTPrimaryExp() = default;
};
union const_val
{
    unsigned int i_val;
    float f_val;
};
struct ASTExp : ASTPrimaryExp
{
    virtual void accept(ASTVisitor &) override final;
    bool is_const;
    const_val val;

    std::shared_ptr<ASTAddExp> add_exp;
};
// LVal
struct ASTVar : ASTPrimaryExp
{
    virtual void accept(ASTVisitor &) override final;
    std::string id;
    unsigned length;
    std::vector<std::shared_ptr<ASTExp>> array_lists;
};
// Number
struct ASTNum : ASTPrimaryExp
{
    virtual void accept(ASTVisitor &) override final;
    SysyType type;
    union
    {
        int i_val;
        float f_val;
    };
};
// UnaryExp
struct ASTUnaryExp : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    UnaryOp unary_op;
    std::shared_ptr<ASTUnaryExp> unary_exp;
    std::shared_ptr<ASTCall> call_exp;
    std::shared_ptr<ASTPrimaryExp> primary_exp;
};
// Call
struct ASTCall : ASTPrimaryExp
{
    virtual void accept(ASTVisitor &) override final;
    std::string id;
    std::vector<std::shared_ptr<ASTExp>> args;
};
// AddExp
struct ASTAddExp : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTAddExp> add_exp;
    AddOp op;
    std::shared_ptr<ASTMulExp> mul_exp;
};
// MulExp
struct ASTMulExp : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTMulExp> mul_exp;
    MulOp op;
    std::shared_ptr<ASTUnaryExp> unary_exp;
};
struct ASTRelExp : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTRelExp> rel_exp;
    RelOp op;
    std::shared_ptr<ASTAddExp> add_exp;
};
struct ASTEqExp : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTEqExp> eq_exp;
    EqOp op;
    std::shared_ptr<ASTRelExp> rel_exp;
};
struct ASTLAndExp : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTLAndExp> land_exp;
    LOGICOP and_op;
    std::shared_ptr<ASTEqExp> eq_exp;
};
struct ASTLOrExp : ASTNode
{
    virtual void accept(ASTVisitor &) override final;
    std::shared_ptr<ASTLOrExp> lor_exp;
    LOGICOP or_op;
    std::shared_ptr<ASTLAndExp> land_exp;
};

class ASTVisitor
{
public:
    virtual void visit(ASTProgram &) = 0;
    virtual void visit(ASTFuncDef &) = 0;
    virtual void visit(ASTDecl &) = 0;
    virtual void visit(ASTDef &) = 0;
    virtual void visit(ASTParam &) = 0;
    virtual void visit(ASTBlock &) = 0;
    virtual void visit(ASTAssignStmt &) = 0;
    virtual void visit(ASTSelectionStmt &) = 0;
    virtual void visit(ASTIterationStmt &) = 0;
    virtual void visit(ASTBreak &) = 0;
    virtual void visit(ASTContinue &) = 0;
    virtual void visit(ASTReturnStmt &) = 0;
    virtual void visit(ASTExp &) = 0;
    virtual void visit(ASTVar &) = 0;
    virtual void visit(ASTNum &) = 0;
    virtual void visit(ASTUnaryExp &) = 0;
    virtual void visit(ASTCall &) = 0;
    virtual void visit(ASTAddExp &) = 0;
    virtual void visit(ASTMulExp &) = 0;
    virtual void visit(ASTRelExp &) = 0;
    virtual void visit(ASTEqExp &) = 0;
    virtual void visit(ASTLAndExp &) = 0;
    virtual void visit(ASTLOrExp &) = 0;
    virtual void visit(ASTInitVal &) = 0;
};

class ASTPrinter : public ASTVisitor
{
public:
    virtual void visit(ASTProgram &) override final;
    virtual void visit(ASTFuncDef &) override final;
    virtual void visit(ASTDecl &) override final;
    virtual void visit(ASTDef &) override final;
    virtual void visit(ASTParam &) override final;
    virtual void visit(ASTBlock &) override final;
    virtual void visit(ASTAssignStmt &) override final;
    virtual void visit(ASTSelectionStmt &) override final;
    virtual void visit(ASTIterationStmt &) override final;
    virtual void visit(ASTBreak &) override final;
    virtual void visit(ASTContinue &) override final;
    virtual void visit(ASTReturnStmt &) override final;
    virtual void visit(ASTExp &) override final;
    virtual void visit(ASTVar &) override final;
    virtual void visit(ASTNum &) override final;
    virtual void visit(ASTUnaryExp &) override final;
    virtual void visit(ASTCall &) override final;
    virtual void visit(ASTAddExp &) override final;
    virtual void visit(ASTMulExp &) override final;
    virtual void visit(ASTRelExp &) override final;
    virtual void visit(ASTEqExp &) override final;
    virtual void visit(ASTLAndExp &) override final;
    virtual void visit(ASTLOrExp &) override final;
    virtual void visit(ASTInitVal &) override final;
    void add_depth() { depth += 2; }
    void remove_depth() { depth -= 2; }

private:
    int depth = 0;
};