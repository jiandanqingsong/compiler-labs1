%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

#include "parse_tree.h"

// external functions from lex
extern int yylex();
extern int yyparse();
extern int yyrestart();
extern FILE * yyin;

// external variables from lexical_analyzer module
extern int lines;
extern char * yytext;
extern int pos_end;
extern int pos_start;

// Global parse tree
parse_tree *gt;

// Error reporting
void yyerror(const char *s);

// Helper functions written for you with love
parse_tree_node *node(const char *node_name, int children_num, ...);
%}

%union {
    parse_tree_node *node;
}

%token <node> ERROR
%token <node> INT FLOAT RETURN IF ELSE
%token <node> IDENT INTCONST FLOATCONST
%token <node> ADD SUB MUL DIV MOD
%token <node> EQ NEQ LT LET GT GET
%token <node> ASSIGN
%token <node> AND OR NOT
%token <node> LPARENTHESIS RPARENTHESIS LBRACE RBRACE LBRACKET RBRACKET
%token <node> SEMICOLON COMMA

%type <node> Program CompUnit Decl VarDecl BType VarDef InitVal FuncDef Block BlockItemList BlockItem Stmt LVal Exp Cond PrimaryExp AddExp MulExp RelExp EqExp
%start Program

%%
Program
    : CompUnit { $$ = node("Program", 1, $1); gt->root = $$; }
    ;

CompUnit
    : Decl { $$ = node("CompUnit", 1, $1); }
    | FuncDef { $$ = node("CompUnit", 1, $1); }
    | CompUnit Decl { $$ = node("CompUnit", 2, $1, $2); }
    | CompUnit FuncDef { $$ = node("CompUnit", 2, $1, $2); }
    ;

Decl
    : VarDecl { $$ = node("Decl", 1, $1); }
    ;

VarDecl
    : BType VarDef ASSIGN InitVal SEMICOLON { $$ = node("VarDecl", 5, $1, $2, $3, $4, $5); }
    | BType VarDef SEMICOLON { $$ = node("VarDecl", 3, $1, $2, $3); }
    ;

BType
    : INT { $$ = node("BType", 1, $1); }
    | FLOAT { $$ = node("BType", 1, $1); }
    ;

VarDef
    : IDENT { $$ = node("VarDef", 1, $1); }
    ;

InitVal
    : INTCONST { $$ = node("InitVal", 1, $1); }
    | FLOATCONST { $$ = node("InitVal", 1, $1); }
    ;

FuncDef
    : BType IDENT LPARENTHESIS RPARENTHESIS Block { $$ = node("FuncDef", 5, $1, $2, $3, $4, $5); }
    ;

Block
    : LBRACE BlockItemList RBRACE { $$ = node("Block", 3, $1, $2, $3); }
    ;

BlockItemList
    : /* empty */ { $$ = node("BlockItemList", 0); }
    | BlockItemList BlockItem { $$ = node("BlockItemList", 2, $1, $2); }
    ;

BlockItem
    : Decl { $$ = node("BlockItem", 1, $1); }
    | Stmt { $$ = node("BlockItem", 1, $1); }
    ;

Stmt
    : LVal ASSIGN Exp SEMICOLON { $$ = node("Stmt", 4, $1, $2, $3, $4); }
    | IF LPARENTHESIS Cond RPARENTHESIS Stmt { $$ = node("Stmt", 5, $1, $2, $3, $4, $5); }
    | IF LPARENTHESIS Cond RPARENTHESIS Stmt ELSE Stmt { $$ = node("Stmt", 7, $1, $2, $3, $4, $5, $6, $7); }
    | RETURN Exp SEMICOLON { $$ = node("Stmt", 3, $1, $2, $3); }
    ;

LVal
    : IDENT { $$ = node("LVal", 1, $1); }
    ;

Exp
    : EqExp { $$ = node("Exp", 1, $1); }
    ;

Cond
    : Exp { $$ = node("Cond", 1, $1); }
    ;

PrimaryExp
    : LVal { $$ = node("PrimaryExp", 1, $1); }
    | INTCONST { $$ = node("PrimaryExp", 1, $1); }
    | FLOATCONST { $$ = node("PrimaryExp", 1, $1); }
    | LPARENTHESIS Exp RPARENTHESIS { $$ = node("PrimaryExp", 3, $1, $2, $3); }
    ;

AddExp
    : MulExp { $$ = node("AddExp", 1, $1); }
    | AddExp ADD MulExp { $$ = node("AddExp", 3, $1, $2, $3); }
    | AddExp SUB MulExp { $$ = node("AddExp", 3, $1, $2, $3); }
    ;

MulExp
    : PrimaryExp { $$ = node("MulExp", 1, $1); }
    | MulExp MUL PrimaryExp { $$ = node("MulExp", 3, $1, $2, $3); }
    | MulExp DIV PrimaryExp { $$ = node("MulExp", 3, $1, $2, $3); }
    | MulExp MOD PrimaryExp { $$ = node("MulExp", 3, $1, $2, $3); }
    ;

RelExp
    : AddExp { $$ = node("RelExp", 1, $1); }
    | RelExp LT AddExp { $$ = node("RelExp", 3, $1, $2, $3); }
    | RelExp LET AddExp { $$ = node("RelExp", 3, $1, $2, $3); }
    | RelExp GT AddExp { $$ = node("RelExp", 3, $1, $2, $3); }
    | RelExp GET AddExp { $$ = node("RelExp", 3, $1, $2, $3); }
    ;

EqExp
    : RelExp { $$ = node("EqExp", 1, $1); }
    | EqExp EQ RelExp { $$ = node("EqExp", 3, $1, $2, $3); }
    | EqExp NEQ RelExp { $$ = node("EqExp", 3, $1, $2, $3); }
    ;

%%
// ...existing code...
/// The error reporting function.
void yyerror(const char * s)
{
    fprintf(stderr, "error at line %d column %d: %s\n", lines, pos_start, s);
    exit(1);
}

/// Parse input from file `input_path`, and prints the parsing results
/// to stdout.  If input_path is NULL, read from stdin.
///
/// This function initializes essential states before running yyparse().
parse_tree *parse(const char *input_path)
{
    if (input_path != NULL) {
        if (!(yyin = fopen(input_path, "r"))) {
            fprintf(stderr, "[ERR] Open input file %s failed.\n", input_path);
            exit(1);
        }
    } else {
        yyin = stdin;
    }
    lines = pos_start = pos_end = 1;
    gt = new_parse_tree();
    yyrestart(yyin);
    yyparse();
    return gt;
}

/// A helper function to quickly construct a tree node.
///
/// e.g. $$ = node("program", 1, $1);
parse_tree_node *node(const char *name, int children_num, ...)
{
    parse_tree_node *p = new_parse_tree_node(name);
    parse_tree_node *child;
    if (children_num == 0) {
        child = new_parse_tree_node("epsilon");
        parse_tree_add_child(p, child);
    } else {
        va_list ap;
        va_start(ap, children_num);
        for (int i = 0; i < children_num; ++i) {
            child = va_arg(ap, parse_tree_node *);
            parse_tree_add_child(p, child);
        }
        va_end(ap);
    }
    return p;
}