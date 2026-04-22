/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 3 "syntax_analyzer.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

#include "parse_tree.h"

extern int yylex();
extern int yyparse();
extern int yyrestart();
extern FILE * yyin;

extern int lines;
extern char * yytext;
extern int pos_end;
extern int pos_start;

parse_tree *gt;

void yyerror(const char *s);
parse_tree_node *node(const char *node_name, int children_num, ...);

#line 95 "syntax_analyzer.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "syntax_analyzer.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ERROR = 3,                      /* ERROR  */
  YYSYMBOL_IDENT = 4,                      /* IDENT  */
  YYSYMBOL_INTCONST = 5,                   /* INTCONST  */
  YYSYMBOL_FLOATCONST = 6,                 /* FLOATCONST  */
  YYSYMBOL_INT = 7,                        /* INT  */
  YYSYMBOL_FLOAT = 8,                      /* FLOAT  */
  YYSYMBOL_VOID = 9,                       /* VOID  */
  YYSYMBOL_SEMICOLON = 10,                 /* SEMICOLON  */
  YYSYMBOL_COMMA = 11,                     /* COMMA  */
  YYSYMBOL_ASSIGN = 12,                    /* ASSIGN  */
  YYSYMBOL_LT = 13,                        /* LT  */
  YYSYMBOL_LET = 14,                       /* LET  */
  YYSYMBOL_GT = 15,                        /* GT  */
  YYSYMBOL_GET = 16,                       /* GET  */
  YYSYMBOL_EQ = 17,                        /* EQ  */
  YYSYMBOL_NEQ = 18,                       /* NEQ  */
  YYSYMBOL_ADD = 19,                       /* ADD  */
  YYSYMBOL_SUB = 20,                       /* SUB  */
  YYSYMBOL_MUL = 21,                       /* MUL  */
  YYSYMBOL_DIV = 22,                       /* DIV  */
  YYSYMBOL_MOD = 23,                       /* MOD  */
  YYSYMBOL_AND = 24,                       /* AND  */
  YYSYMBOL_OR = 25,                        /* OR  */
  YYSYMBOL_NOT = 26,                       /* NOT  */
  YYSYMBOL_LPARENTHESIS = 27,              /* LPARENTHESIS  */
  YYSYMBOL_RPARENTHESIS = 28,              /* RPARENTHESIS  */
  YYSYMBOL_LBRACKET = 29,                  /* LBRACKET  */
  YYSYMBOL_RBRACKET = 30,                  /* RBRACKET  */
  YYSYMBOL_LBRACE = 31,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 32,                    /* RBRACE  */
  YYSYMBOL_RETURN = 33,                    /* RETURN  */
  YYSYMBOL_IF = 34,                        /* IF  */
  YYSYMBOL_ELSE = 35,                      /* ELSE  */
  YYSYMBOL_WHILE = 36,                     /* WHILE  */
  YYSYMBOL_BREAK = 37,                     /* BREAK  */
  YYSYMBOL_CONTINUE = 38,                  /* CONTINUE  */
  YYSYMBOL_CONST = 39,                     /* CONST  */
  YYSYMBOL_YYACCEPT = 40,                  /* $accept  */
  YYSYMBOL_Program = 41,                   /* Program  */
  YYSYMBOL_CompUnit = 42,                  /* CompUnit  */
  YYSYMBOL_Decl = 43,                      /* Decl  */
  YYSYMBOL_ConstDecl = 44,                 /* ConstDecl  */
  YYSYMBOL_BType = 45,                     /* BType  */
  YYSYMBOL_ConstDef = 46,                  /* ConstDef  */
  YYSYMBOL_ConstInitVal = 47,              /* ConstInitVal  */
  YYSYMBOL_VarDecl = 48,                   /* VarDecl  */
  YYSYMBOL_VarDef = 49,                    /* VarDef  */
  YYSYMBOL_InitVal = 50,                   /* InitVal  */
  YYSYMBOL_FuncDef = 51,                   /* FuncDef  */
  YYSYMBOL_FuncType = 52,                  /* FuncType  */
  YYSYMBOL_FuncFParams = 53,               /* FuncFParams  */
  YYSYMBOL_FuncFParam = 54,                /* FuncFParam  */
  YYSYMBOL_Block = 55,                     /* Block  */
  YYSYMBOL_BlockItem = 56,                 /* BlockItem  */
  YYSYMBOL_Stmt = 57,                      /* Stmt  */
  YYSYMBOL_LVal = 58,                      /* LVal  */
  YYSYMBOL_Exp = 59,                       /* Exp  */
  YYSYMBOL_Cond = 60,                      /* Cond  */
  YYSYMBOL_PrimaryExp = 61,                /* PrimaryExp  */
  YYSYMBOL_Number = 62,                    /* Number  */
  YYSYMBOL_UnaryExp = 63,                  /* UnaryExp  */
  YYSYMBOL_UnaryOp = 64,                   /* UnaryOp  */
  YYSYMBOL_MulExp = 65,                    /* MulExp  */
  YYSYMBOL_AddExp = 66,                    /* AddExp  */
  YYSYMBOL_RelExp = 67,                    /* RelExp  */
  YYSYMBOL_EqExp = 68,                     /* EqExp  */
  YYSYMBOL_LAndExp = 69,                   /* LAndExp  */
  YYSYMBOL_LOrExp = 70,                    /* LOrExp  */
  YYSYMBOL_ConstExp = 71,                  /* ConstExp  */
  YYSYMBOL_FuncRParams = 72                /* FuncRParams  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  16
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   274

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  40
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  33
/* YYNRULES -- Number of rules.  */
#define YYNRULES  90
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  170

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   294


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    56,    56,    59,    60,    61,    62,    65,    66,    69,
      70,    73,    74,    77,    78,    81,    82,    83,    86,    87,
      90,    91,    92,    93,    96,    97,    98,   101,   102,   105,
     106,   107,   110,   111,   114,   115,   116,   119,   120,   121,
     124,   125,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   141,   142,   145,   148,   151,   152,   153,
     156,   157,   160,   161,   162,   163,   166,   167,   168,   171,
     172,   173,   174,   177,   178,   179,   182,   183,   184,   185,
     186,   189,   190,   191,   194,   195,   198,   199,   202,   205,
     206
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "ERROR", "IDENT",
  "INTCONST", "FLOATCONST", "INT", "FLOAT", "VOID", "SEMICOLON", "COMMA",
  "ASSIGN", "LT", "LET", "GT", "GET", "EQ", "NEQ", "ADD", "SUB", "MUL",
  "DIV", "MOD", "AND", "OR", "NOT", "LPARENTHESIS", "RPARENTHESIS",
  "LBRACKET", "RBRACKET", "LBRACE", "RBRACE", "RETURN", "IF", "ELSE",
  "WHILE", "BREAK", "CONTINUE", "CONST", "$accept", "Program", "CompUnit",
  "Decl", "ConstDecl", "BType", "ConstDef", "ConstInitVal", "VarDecl",
  "VarDef", "InitVal", "FuncDef", "FuncType", "FuncFParams", "FuncFParam",
  "Block", "BlockItem", "Stmt", "LVal", "Exp", "Cond", "PrimaryExp",
  "Number", "UnaryExp", "UnaryOp", "MulExp", "AddExp", "RelExp", "EqExp",
  "LAndExp", "LOrExp", "ConstExp", "FuncRParams", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-131)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       2,  -131,  -131,  -131,    11,    46,     2,  -131,  -131,    50,
    -131,  -131,    69,  -131,  -131,    71,  -131,  -131,  -131,    13,
      49,    56,    16,    78,   202,   247,  -131,    50,     5,   219,
     247,  -131,    71,    43,  -131,  -131,  -131,  -131,  -131,   247,
      17,  -131,  -131,  -131,  -131,  -131,  -131,   247,    41,    72,
      72,    79,    92,    73,   110,     3,  -131,   185,  -131,  -131,
      87,  -131,   149,   247,   106,  -131,   126,  -131,   247,   247,
     247,   247,   247,   124,  -131,    74,  -131,   109,    11,    73,
    -131,   128,   129,  -131,  -131,    19,   112,  -131,   202,  -131,
    -131,  -131,    41,    41,   202,  -131,  -131,   237,   113,   116,
     136,   137,  -131,  -131,   125,  -131,   138,   139,   118,  -131,
    -131,   219,   219,   247,  -131,  -131,   140,  -131,  -131,   150,
     247,   247,  -131,  -131,  -131,   141,   247,  -131,   145,   146,
    -131,  -131,  -131,  -131,   142,    72,    53,    80,   155,   157,
     156,  -131,   173,   247,  -131,   161,   247,   247,   247,   247,
     247,   247,   247,   247,   161,  -131,   163,   151,    72,    72,
      72,    72,    53,    53,    80,   155,  -131,  -131,   161,  -131
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,    11,    12,    29,     0,     0,     2,     3,     7,     0,
       8,     4,     0,    11,    12,     0,     1,     5,     6,    20,
       0,     0,     0,     0,     0,     0,    19,     0,     0,     0,
       0,    10,     0,    53,    60,    61,    66,    67,    68,     0,
       0,    21,    58,    24,    62,    59,    69,     0,    73,    55,
      88,     0,     0,     0,     0,     0,    32,     0,    13,    15,
       0,     9,     0,     0,     0,    25,     0,    63,     0,     0,
       0,     0,     0,    22,    18,     0,    27,    34,     0,     0,
      16,     0,     0,    64,    89,     0,     0,    57,     0,    70,
      71,    72,    74,    75,     0,    44,    37,     0,     0,     0,
       0,     0,    40,    45,     0,    41,    58,     0,     0,    33,
      28,     0,     0,     0,    65,    54,     0,    23,    51,     0,
       0,     0,    49,    50,    38,     0,     0,    43,    35,     0,
      14,    90,    26,    52,     0,    76,    81,    84,    86,    56,
       0,    39,     0,     0,    17,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    42,     0,    46,    77,    79,
      78,    80,    82,    83,    85,    87,    48,    36,     0,    47
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -131,  -131,  -131,    20,  -131,    -1,   153,   -55,  -131,   169,
     -33,   194,  -131,  -131,   123,   -45,    98,  -130,   -69,   -23,
      82,  -131,  -131,   -18,  -131,    44,   -25,   -32,    57,    60,
    -131,    28,  -131
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     5,     6,   102,     8,     9,    23,    58,    10,    20,
      41,    11,    12,    55,    56,   103,   104,   105,    42,   107,
     134,    44,    45,    46,    47,    48,    49,   136,   137,   138,
     139,    59,    85
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      50,    43,    81,    15,    50,    50,   106,    66,    76,     1,
       2,     3,    13,    14,    78,   157,    64,    43,    13,    14,
       7,    33,    34,    35,   166,    24,    17,    54,    29,    67,
     113,    79,    50,    53,   110,   106,    36,    37,   169,    84,
      86,     4,    25,    38,    39,    30,    16,   114,    40,    65,
      89,    90,    91,    51,    19,   116,   129,   130,    60,    26,
      27,   117,    68,    69,    70,    43,   146,   147,   148,   149,
      62,    43,    63,    21,   119,    22,   106,    54,    33,    34,
      35,    13,    14,    28,    95,   106,    50,    50,    31,    32,
     131,    71,    72,    36,    37,   135,   135,   150,   151,   106,
      38,    39,    74,   142,    75,    75,    96,    97,    98,    73,
      99,   100,   101,     4,    77,    92,    93,    82,   162,   163,
     156,   158,   159,   160,   161,   135,   135,   135,   135,    33,
      34,    35,    13,    14,    87,    95,    94,    88,   108,   111,
     120,   112,   115,   121,    36,    37,   122,   123,   128,   127,
     126,    38,    39,    33,    34,    35,    75,   124,    97,    98,
     133,    99,   100,   101,     4,    33,    34,    35,    36,    37,
     145,    95,   132,   141,   143,    38,    39,    83,   144,   152,
      36,    37,   153,   155,   154,    61,   168,    38,    39,    33,
      34,    35,    75,   167,    97,    98,    52,    99,   100,   101,
      18,   109,   125,   140,    36,    37,    33,    34,    35,   164,
       0,    38,    39,   165,     0,     0,    57,    80,     0,     0,
       0,    36,    37,    33,    34,    35,     0,     0,    38,    39,
       0,     0,     0,    40,     0,     0,     0,     0,    36,    37,
       0,    33,    34,    35,     0,    38,    39,   118,     0,     0,
      57,    33,    34,    35,     0,     0,    36,    37,     0,     0,
       0,     0,     0,    38,    39,     0,    36,    37,     0,     0,
       0,     0,     0,    38,    39
};

static const yytype_int16 yycheck[] =
{
      25,    24,    57,     4,    29,    30,    75,    40,    53,     7,
       8,     9,     7,     8,    11,   145,    39,    40,     7,     8,
       0,     4,     5,     6,   154,    12,     6,    28,    12,    47,
      11,    28,    57,    28,    79,   104,    19,    20,   168,    62,
      63,    39,    29,    26,    27,    29,     0,    28,    31,    32,
      68,    69,    70,    25,     4,    88,   111,   112,    30,    10,
      11,    94,    21,    22,    23,    88,    13,    14,    15,    16,
      27,    94,    29,     4,    97,     4,   145,    78,     4,     5,
       6,     7,     8,    27,    10,   154,   111,   112,    10,    11,
     113,    19,    20,    19,    20,   120,   121,    17,    18,   168,
      26,    27,    10,   126,    31,    31,    32,    33,    34,    30,
      36,    37,    38,    39,     4,    71,    72,    30,   150,   151,
     143,   146,   147,   148,   149,   150,   151,   152,   153,     4,
       5,     6,     7,     8,    28,    10,    12,    11,    29,    11,
      27,    12,    30,    27,    19,    20,    10,    10,    30,    10,
      12,    26,    27,     4,     5,     6,    31,    32,    33,    34,
      10,    36,    37,    38,    39,     4,     5,     6,    19,    20,
      28,    10,    32,    32,    29,    26,    27,    28,    32,    24,
      19,    20,    25,    10,    28,    32,    35,    26,    27,     4,
       5,     6,    31,    30,    33,    34,    27,    36,    37,    38,
       6,    78,   104,   121,    19,    20,     4,     5,     6,   152,
      -1,    26,    27,   153,    -1,    -1,    31,    32,    -1,    -1,
      -1,    19,    20,     4,     5,     6,    -1,    -1,    26,    27,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    19,    20,
      -1,     4,     5,     6,    -1,    26,    27,    10,    -1,    -1,
      31,     4,     5,     6,    -1,    -1,    19,    20,    -1,    -1,
      -1,    -1,    -1,    26,    27,    -1,    19,    20,    -1,    -1,
      -1,    -1,    -1,    26,    27
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     7,     8,     9,    39,    41,    42,    43,    44,    45,
      48,    51,    52,     7,     8,    45,     0,    43,    51,     4,
      49,     4,     4,    46,    12,    29,    10,    11,    27,    12,
      29,    10,    11,     4,     5,     6,    19,    20,    26,    27,
      31,    50,    58,    59,    61,    62,    63,    64,    65,    66,
      66,    71,    49,    28,    45,    53,    54,    31,    47,    71,
      71,    46,    27,    29,    59,    32,    50,    63,    21,    22,
      23,    19,    20,    30,    10,    31,    55,     4,    11,    28,
      32,    47,    30,    28,    59,    72,    59,    28,    11,    63,
      63,    63,    65,    65,    12,    10,    32,    33,    34,    36,
      37,    38,    43,    55,    56,    57,    58,    59,    29,    54,
      55,    11,    12,    11,    28,    30,    50,    50,    10,    59,
      27,    27,    10,    10,    32,    56,    12,    10,    30,    47,
      47,    59,    32,    10,    60,    66,    67,    68,    69,    70,
      60,    32,    59,    29,    32,    28,    13,    14,    15,    16,
      17,    18,    24,    25,    28,    10,    59,    57,    66,    66,
      66,    66,    67,    67,    68,    69,    57,    30,    35,    57
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    40,    41,    42,    42,    42,    42,    43,    43,    44,
      44,    45,    45,    46,    46,    47,    47,    47,    48,    48,
      49,    49,    49,    49,    50,    50,    50,    51,    51,    52,
      52,    52,    53,    53,    54,    54,    54,    55,    55,    55,
      56,    56,    57,    57,    57,    57,    57,    57,    57,    57,
      57,    57,    57,    58,    58,    59,    60,    61,    61,    61,
      62,    62,    63,    63,    63,    63,    64,    64,    64,    65,
      65,    65,    65,    66,    66,    66,    67,    67,    67,    67,
      67,    68,    68,    68,    69,    69,    70,    70,    71,    72,
      72
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     2,     2,     1,     1,     5,
       4,     1,     1,     3,     6,     1,     2,     5,     5,     3,
       1,     3,     4,     6,     1,     2,     5,     5,     6,     1,
       1,     1,     1,     3,     2,     4,     7,     2,     3,     4,
       1,     1,     4,     2,     1,     1,     5,     7,     5,     2,
       2,     2,     3,     1,     4,     1,     1,     3,     1,     1,
       1,     1,     1,     2,     3,     4,     1,     1,     1,     1,
       3,     3,     3,     1,     3,     3,     1,     3,     3,     3,
       3,     1,     3,     3,     1,     3,     1,     3,     1,     1,
       3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* Program: CompUnit  */
#line 56 "syntax_analyzer.y"
                   { (yyval.node) = node("Program", 1, (yyvsp[0].node)); gt->root = (yyval.node); }
#line 1288 "syntax_analyzer.tab.c"
    break;

  case 3: /* CompUnit: Decl  */
#line 59 "syntax_analyzer.y"
                { (yyval.node) = node("CompUnit", 1, (yyvsp[0].node)); }
#line 1294 "syntax_analyzer.tab.c"
    break;

  case 4: /* CompUnit: FuncDef  */
#line 60 "syntax_analyzer.y"
                   { (yyval.node) = node("CompUnit", 1, (yyvsp[0].node)); }
#line 1300 "syntax_analyzer.tab.c"
    break;

  case 5: /* CompUnit: CompUnit Decl  */
#line 61 "syntax_analyzer.y"
                         { (yyval.node) = node("CompUnit", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1306 "syntax_analyzer.tab.c"
    break;

  case 6: /* CompUnit: CompUnit FuncDef  */
#line 62 "syntax_analyzer.y"
                            { (yyval.node) = node("CompUnit", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1312 "syntax_analyzer.tab.c"
    break;

  case 7: /* Decl: ConstDecl  */
#line 65 "syntax_analyzer.y"
                 { (yyval.node) = node("Decl", 1, (yyvsp[0].node)); }
#line 1318 "syntax_analyzer.tab.c"
    break;

  case 8: /* Decl: VarDecl  */
#line 66 "syntax_analyzer.y"
               { (yyval.node) = node("Decl", 1, (yyvsp[0].node)); }
#line 1324 "syntax_analyzer.tab.c"
    break;

  case 9: /* ConstDecl: CONST BType ConstDef COMMA ConstDef  */
#line 69 "syntax_analyzer.y"
                                                { (yyval.node) = node("ConstDecl", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1330 "syntax_analyzer.tab.c"
    break;

  case 10: /* ConstDecl: CONST BType ConstDef SEMICOLON  */
#line 70 "syntax_analyzer.y"
                                           { (yyval.node) = node("ConstDecl", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1336 "syntax_analyzer.tab.c"
    break;

  case 11: /* BType: INT  */
#line 73 "syntax_analyzer.y"
            { (yyval.node) = node("BType", 1, (yyvsp[0].node)); }
#line 1342 "syntax_analyzer.tab.c"
    break;

  case 12: /* BType: FLOAT  */
#line 74 "syntax_analyzer.y"
              { (yyval.node) = node("BType", 1, (yyvsp[0].node)); }
#line 1348 "syntax_analyzer.tab.c"
    break;

  case 13: /* ConstDef: IDENT ASSIGN ConstInitVal  */
#line 77 "syntax_analyzer.y"
                                     { (yyval.node) = node("ConstDef", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1354 "syntax_analyzer.tab.c"
    break;

  case 14: /* ConstDef: IDENT LBRACKET ConstExp RBRACKET ASSIGN ConstInitVal  */
#line 78 "syntax_analyzer.y"
                                                                { (yyval.node) = node("ConstDef", 6, (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1360 "syntax_analyzer.tab.c"
    break;

  case 15: /* ConstInitVal: ConstExp  */
#line 81 "syntax_analyzer.y"
                        { (yyval.node) = node("ConstInitVal", 1, (yyvsp[0].node)); }
#line 1366 "syntax_analyzer.tab.c"
    break;

  case 16: /* ConstInitVal: LBRACE RBRACE  */
#line 82 "syntax_analyzer.y"
                             { (yyval.node) = node("ConstInitVal", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1372 "syntax_analyzer.tab.c"
    break;

  case 17: /* ConstInitVal: LBRACE ConstInitVal COMMA ConstInitVal RBRACE  */
#line 83 "syntax_analyzer.y"
                                                             { (yyval.node) = node("ConstInitVal", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1378 "syntax_analyzer.tab.c"
    break;

  case 18: /* VarDecl: BType VarDef COMMA VarDef SEMICOLON  */
#line 86 "syntax_analyzer.y"
                                              { (yyval.node) = node("VarDecl", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1384 "syntax_analyzer.tab.c"
    break;

  case 19: /* VarDecl: BType VarDef SEMICOLON  */
#line 87 "syntax_analyzer.y"
                                 { (yyval.node) = node("VarDecl", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1390 "syntax_analyzer.tab.c"
    break;

  case 20: /* VarDef: IDENT  */
#line 90 "syntax_analyzer.y"
               { (yyval.node) = node("VarDef", 1, (yyvsp[0].node)); }
#line 1396 "syntax_analyzer.tab.c"
    break;

  case 21: /* VarDef: IDENT ASSIGN InitVal  */
#line 91 "syntax_analyzer.y"
                              { (yyval.node) = node("VarDef", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1402 "syntax_analyzer.tab.c"
    break;

  case 22: /* VarDef: IDENT LBRACKET ConstExp RBRACKET  */
#line 92 "syntax_analyzer.y"
                                          { (yyval.node) = node("VarDef", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1408 "syntax_analyzer.tab.c"
    break;

  case 23: /* VarDef: IDENT LBRACKET ConstExp RBRACKET ASSIGN InitVal  */
#line 93 "syntax_analyzer.y"
                                                         { (yyval.node) = node("VarDef", 6, (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1414 "syntax_analyzer.tab.c"
    break;

  case 24: /* InitVal: Exp  */
#line 96 "syntax_analyzer.y"
              { (yyval.node) = node("InitVal", 1, (yyvsp[0].node)); }
#line 1420 "syntax_analyzer.tab.c"
    break;

  case 25: /* InitVal: LBRACE RBRACE  */
#line 97 "syntax_analyzer.y"
                        { (yyval.node) = node("InitVal", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1426 "syntax_analyzer.tab.c"
    break;

  case 26: /* InitVal: LBRACE InitVal COMMA InitVal RBRACE  */
#line 98 "syntax_analyzer.y"
                                              { (yyval.node) = node("InitVal", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1432 "syntax_analyzer.tab.c"
    break;

  case 27: /* FuncDef: FuncType IDENT LPARENTHESIS RPARENTHESIS Block  */
#line 101 "syntax_analyzer.y"
                                                         { (yyval.node) = node("FuncDef", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1438 "syntax_analyzer.tab.c"
    break;

  case 28: /* FuncDef: FuncType IDENT LPARENTHESIS FuncFParams RPARENTHESIS Block  */
#line 102 "syntax_analyzer.y"
                                                                     { (yyval.node) = node("FuncDef", 6, (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1444 "syntax_analyzer.tab.c"
    break;

  case 29: /* FuncType: VOID  */
#line 105 "syntax_analyzer.y"
                { (yyval.node) = node("FuncType", 1, (yyvsp[0].node)); }
#line 1450 "syntax_analyzer.tab.c"
    break;

  case 30: /* FuncType: INT  */
#line 106 "syntax_analyzer.y"
               { (yyval.node) = node("FuncType", 1, (yyvsp[0].node)); }
#line 1456 "syntax_analyzer.tab.c"
    break;

  case 31: /* FuncType: FLOAT  */
#line 107 "syntax_analyzer.y"
                 { (yyval.node) = node("FuncType", 1, (yyvsp[0].node)); }
#line 1462 "syntax_analyzer.tab.c"
    break;

  case 32: /* FuncFParams: FuncFParam  */
#line 110 "syntax_analyzer.y"
                         { (yyval.node) = node("FuncFParams", 1, (yyvsp[0].node)); }
#line 1468 "syntax_analyzer.tab.c"
    break;

  case 33: /* FuncFParams: FuncFParams COMMA FuncFParam  */
#line 111 "syntax_analyzer.y"
                                           { (yyval.node) = node("FuncFParams", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1474 "syntax_analyzer.tab.c"
    break;

  case 34: /* FuncFParam: BType IDENT  */
#line 114 "syntax_analyzer.y"
                         { (yyval.node) = node("FuncFParam", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1480 "syntax_analyzer.tab.c"
    break;

  case 35: /* FuncFParam: BType IDENT LBRACKET RBRACKET  */
#line 115 "syntax_analyzer.y"
                                           { (yyval.node) = node("FuncFParam", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1486 "syntax_analyzer.tab.c"
    break;

  case 36: /* FuncFParam: BType IDENT LBRACKET RBRACKET LBRACKET Exp RBRACKET  */
#line 116 "syntax_analyzer.y"
                                                                 { (yyval.node) = node("FuncFParam", 7, (yyvsp[-6].node), (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1492 "syntax_analyzer.tab.c"
    break;

  case 37: /* Block: LBRACE RBRACE  */
#line 119 "syntax_analyzer.y"
                      { (yyval.node) = node("Block", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1498 "syntax_analyzer.tab.c"
    break;

  case 38: /* Block: LBRACE BlockItem RBRACE  */
#line 120 "syntax_analyzer.y"
                                { (yyval.node) = node("Block", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1504 "syntax_analyzer.tab.c"
    break;

  case 39: /* Block: LBRACE BlockItem BlockItem RBRACE  */
#line 121 "syntax_analyzer.y"
                                          { (yyval.node) = node("Block", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1510 "syntax_analyzer.tab.c"
    break;

  case 40: /* BlockItem: Decl  */
#line 124 "syntax_analyzer.y"
                 { (yyval.node) = node("BlockItem", 1, (yyvsp[0].node)); }
#line 1516 "syntax_analyzer.tab.c"
    break;

  case 41: /* BlockItem: Stmt  */
#line 125 "syntax_analyzer.y"
                 { (yyval.node) = node("BlockItem", 1, (yyvsp[0].node)); }
#line 1522 "syntax_analyzer.tab.c"
    break;

  case 42: /* Stmt: LVal ASSIGN Exp SEMICOLON  */
#line 128 "syntax_analyzer.y"
                                 { (yyval.node) = node("Stmt", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1528 "syntax_analyzer.tab.c"
    break;

  case 43: /* Stmt: Exp SEMICOLON  */
#line 129 "syntax_analyzer.y"
                     { (yyval.node) = node("Stmt", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1534 "syntax_analyzer.tab.c"
    break;

  case 44: /* Stmt: SEMICOLON  */
#line 130 "syntax_analyzer.y"
                 { (yyval.node) = node("Stmt", 1, (yyvsp[0].node)); }
#line 1540 "syntax_analyzer.tab.c"
    break;

  case 45: /* Stmt: Block  */
#line 131 "syntax_analyzer.y"
             { (yyval.node) = node("Stmt", 1, (yyvsp[0].node)); }
#line 1546 "syntax_analyzer.tab.c"
    break;

  case 46: /* Stmt: IF LPARENTHESIS Cond RPARENTHESIS Stmt  */
#line 132 "syntax_analyzer.y"
                                              { (yyval.node) = node("Stmt", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1552 "syntax_analyzer.tab.c"
    break;

  case 47: /* Stmt: IF LPARENTHESIS Cond RPARENTHESIS Stmt ELSE Stmt  */
#line 133 "syntax_analyzer.y"
                                                        { (yyval.node) = node("Stmt", 7, (yyvsp[-6].node), (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1558 "syntax_analyzer.tab.c"
    break;

  case 48: /* Stmt: WHILE LPARENTHESIS Cond RPARENTHESIS Stmt  */
#line 134 "syntax_analyzer.y"
                                                 { (yyval.node) = node("Stmt", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1564 "syntax_analyzer.tab.c"
    break;

  case 49: /* Stmt: BREAK SEMICOLON  */
#line 135 "syntax_analyzer.y"
                       { (yyval.node) = node("Stmt", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1570 "syntax_analyzer.tab.c"
    break;

  case 50: /* Stmt: CONTINUE SEMICOLON  */
#line 136 "syntax_analyzer.y"
                          { (yyval.node) = node("Stmt", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1576 "syntax_analyzer.tab.c"
    break;

  case 51: /* Stmt: RETURN SEMICOLON  */
#line 137 "syntax_analyzer.y"
                        { (yyval.node) = node("Stmt", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1582 "syntax_analyzer.tab.c"
    break;

  case 52: /* Stmt: RETURN Exp SEMICOLON  */
#line 138 "syntax_analyzer.y"
                            { (yyval.node) = node("Stmt", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1588 "syntax_analyzer.tab.c"
    break;

  case 53: /* LVal: IDENT  */
#line 141 "syntax_analyzer.y"
             { (yyval.node) = node("LVal", 1, (yyvsp[0].node)); }
#line 1594 "syntax_analyzer.tab.c"
    break;

  case 54: /* LVal: IDENT LBRACKET Exp RBRACKET  */
#line 142 "syntax_analyzer.y"
                                   { (yyval.node) = node("LVal", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1600 "syntax_analyzer.tab.c"
    break;

  case 55: /* Exp: AddExp  */
#line 145 "syntax_analyzer.y"
             { (yyval.node) = node("Exp", 1, (yyvsp[0].node)); }
#line 1606 "syntax_analyzer.tab.c"
    break;

  case 56: /* Cond: LOrExp  */
#line 148 "syntax_analyzer.y"
              { (yyval.node) = node("Cond", 1, (yyvsp[0].node)); }
#line 1612 "syntax_analyzer.tab.c"
    break;

  case 57: /* PrimaryExp: LPARENTHESIS Exp RPARENTHESIS  */
#line 151 "syntax_analyzer.y"
                                           { (yyval.node) = node("PrimaryExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1618 "syntax_analyzer.tab.c"
    break;

  case 58: /* PrimaryExp: LVal  */
#line 152 "syntax_analyzer.y"
                  { (yyval.node) = node("PrimaryExp", 1, (yyvsp[0].node)); }
#line 1624 "syntax_analyzer.tab.c"
    break;

  case 59: /* PrimaryExp: Number  */
#line 153 "syntax_analyzer.y"
                    { (yyval.node) = node("PrimaryExp", 1, (yyvsp[0].node)); }
#line 1630 "syntax_analyzer.tab.c"
    break;

  case 60: /* Number: INTCONST  */
#line 156 "syntax_analyzer.y"
                  { (yyval.node) = node("Number", 1, (yyvsp[0].node)); }
#line 1636 "syntax_analyzer.tab.c"
    break;

  case 61: /* Number: FLOATCONST  */
#line 157 "syntax_analyzer.y"
                    { (yyval.node) = node("Number", 1, (yyvsp[0].node)); }
#line 1642 "syntax_analyzer.tab.c"
    break;

  case 62: /* UnaryExp: PrimaryExp  */
#line 160 "syntax_analyzer.y"
                      { (yyval.node) = node("UnaryExp", 1, (yyvsp[0].node)); }
#line 1648 "syntax_analyzer.tab.c"
    break;

  case 63: /* UnaryExp: UnaryOp UnaryExp  */
#line 161 "syntax_analyzer.y"
                            { (yyval.node) = node("UnaryExp", 2, (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1654 "syntax_analyzer.tab.c"
    break;

  case 64: /* UnaryExp: IDENT LPARENTHESIS RPARENTHESIS  */
#line 162 "syntax_analyzer.y"
                                           { (yyval.node) = node("UnaryExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1660 "syntax_analyzer.tab.c"
    break;

  case 65: /* UnaryExp: IDENT LPARENTHESIS FuncRParams RPARENTHESIS  */
#line 163 "syntax_analyzer.y"
                                                       { (yyval.node) = node("UnaryExp", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1666 "syntax_analyzer.tab.c"
    break;

  case 66: /* UnaryOp: ADD  */
#line 166 "syntax_analyzer.y"
              { (yyval.node) = node("UnaryOp", 1, (yyvsp[0].node)); }
#line 1672 "syntax_analyzer.tab.c"
    break;

  case 67: /* UnaryOp: SUB  */
#line 167 "syntax_analyzer.y"
              { (yyval.node) = node("UnaryOp", 1, (yyvsp[0].node)); }
#line 1678 "syntax_analyzer.tab.c"
    break;

  case 68: /* UnaryOp: NOT  */
#line 168 "syntax_analyzer.y"
              { (yyval.node) = node("UnaryOp", 1, (yyvsp[0].node)); }
#line 1684 "syntax_analyzer.tab.c"
    break;

  case 69: /* MulExp: UnaryExp  */
#line 171 "syntax_analyzer.y"
                  { (yyval.node) = node("MulExp", 1, (yyvsp[0].node)); }
#line 1690 "syntax_analyzer.tab.c"
    break;

  case 70: /* MulExp: MulExp MUL UnaryExp  */
#line 172 "syntax_analyzer.y"
                             { (yyval.node) = node("MulExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1696 "syntax_analyzer.tab.c"
    break;

  case 71: /* MulExp: MulExp DIV UnaryExp  */
#line 173 "syntax_analyzer.y"
                             { (yyval.node) = node("MulExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1702 "syntax_analyzer.tab.c"
    break;

  case 72: /* MulExp: MulExp MOD UnaryExp  */
#line 174 "syntax_analyzer.y"
                             { (yyval.node) = node("MulExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1708 "syntax_analyzer.tab.c"
    break;

  case 73: /* AddExp: MulExp  */
#line 177 "syntax_analyzer.y"
                { (yyval.node) = node("AddExp", 1, (yyvsp[0].node)); }
#line 1714 "syntax_analyzer.tab.c"
    break;

  case 74: /* AddExp: AddExp ADD MulExp  */
#line 178 "syntax_analyzer.y"
                           { (yyval.node) = node("AddExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1720 "syntax_analyzer.tab.c"
    break;

  case 75: /* AddExp: AddExp SUB MulExp  */
#line 179 "syntax_analyzer.y"
                           { (yyval.node) = node("AddExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1726 "syntax_analyzer.tab.c"
    break;

  case 76: /* RelExp: AddExp  */
#line 182 "syntax_analyzer.y"
                { (yyval.node) = node("RelExp", 1, (yyvsp[0].node)); }
#line 1732 "syntax_analyzer.tab.c"
    break;

  case 77: /* RelExp: RelExp LT AddExp  */
#line 183 "syntax_analyzer.y"
                          { (yyval.node) = node("RelExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1738 "syntax_analyzer.tab.c"
    break;

  case 78: /* RelExp: RelExp GT AddExp  */
#line 184 "syntax_analyzer.y"
                          { (yyval.node) = node("RelExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1744 "syntax_analyzer.tab.c"
    break;

  case 79: /* RelExp: RelExp LET AddExp  */
#line 185 "syntax_analyzer.y"
                           { (yyval.node) = node("RelExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1750 "syntax_analyzer.tab.c"
    break;

  case 80: /* RelExp: RelExp GET AddExp  */
#line 186 "syntax_analyzer.y"
                           { (yyval.node) = node("RelExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1756 "syntax_analyzer.tab.c"
    break;

  case 81: /* EqExp: RelExp  */
#line 189 "syntax_analyzer.y"
               { (yyval.node) = node("EqExp", 1, (yyvsp[0].node)); }
#line 1762 "syntax_analyzer.tab.c"
    break;

  case 82: /* EqExp: EqExp EQ RelExp  */
#line 190 "syntax_analyzer.y"
                        { (yyval.node) = node("EqExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1768 "syntax_analyzer.tab.c"
    break;

  case 83: /* EqExp: EqExp NEQ RelExp  */
#line 191 "syntax_analyzer.y"
                         { (yyval.node) = node("EqExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1774 "syntax_analyzer.tab.c"
    break;

  case 84: /* LAndExp: EqExp  */
#line 194 "syntax_analyzer.y"
                { (yyval.node) = node("LAndExp", 1, (yyvsp[0].node)); }
#line 1780 "syntax_analyzer.tab.c"
    break;

  case 85: /* LAndExp: LAndExp AND EqExp  */
#line 195 "syntax_analyzer.y"
                            { (yyval.node) = node("LAndExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1786 "syntax_analyzer.tab.c"
    break;

  case 86: /* LOrExp: LAndExp  */
#line 198 "syntax_analyzer.y"
                 { (yyval.node) = node("LOrExp", 1, (yyvsp[0].node)); }
#line 1792 "syntax_analyzer.tab.c"
    break;

  case 87: /* LOrExp: LOrExp OR LAndExp  */
#line 199 "syntax_analyzer.y"
                           { (yyval.node) = node("LOrExp", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1798 "syntax_analyzer.tab.c"
    break;

  case 88: /* ConstExp: AddExp  */
#line 202 "syntax_analyzer.y"
                  { (yyval.node) = node("ConstExp", 1, (yyvsp[0].node)); }
#line 1804 "syntax_analyzer.tab.c"
    break;

  case 89: /* FuncRParams: Exp  */
#line 205 "syntax_analyzer.y"
                  { (yyval.node) = node("FuncRParams", 1, (yyvsp[0].node)); }
#line 1810 "syntax_analyzer.tab.c"
    break;

  case 90: /* FuncRParams: FuncRParams COMMA Exp  */
#line 206 "syntax_analyzer.y"
                                    { (yyval.node) = node("FuncRParams", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1816 "syntax_analyzer.tab.c"
    break;


#line 1820 "syntax_analyzer.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 209 "syntax_analyzer.y"


void yyerror(const char * s)
{
    fprintf(stderr, "error at line %d column %d: %s\n", lines, pos_start, s);
    exit(1);
}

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
