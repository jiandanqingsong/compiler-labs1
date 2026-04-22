%option noyywrap
%{
/*****************声明和选项设置  begin*****************/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "parse_tree.h"
#include "syntax_analyzer.h"

int lines=1;
int pos_start=1;
int pos_end=1;
char token_name[20];

void new_node(char *text){
     yylval.node = new_parse_tree_node(text);
}
/*****************声明和选项设置  end*****************/
%}

%%
/* 关键字 */
int         { pos_start=pos_end; pos_end+=3; new_node(yytext); return INT; }
float       { pos_start=pos_end; pos_end+=5; new_node(yytext); return FLOAT; }
return      { pos_start=pos_end; pos_end+=6; new_node(yytext); return RETURN; }
if          { pos_start=pos_end; pos_end+=2; new_node(yytext); return IF; }
else        { pos_start=pos_end; pos_end+=4; new_node(yytext); return ELSE; }

/* 标识符 */
[a-zA-Z_][a-zA-Z0-9_]* { pos_start=pos_end; pos_end+=strlen(yytext); new_node(yytext); return IDENT; }

/* 常量 */
[0-9]+\.[0-9]*([eE][+-]?[0-9]+)?|\.[0-9]+([eE][+-]?[0-9]+)? { pos_start=pos_end; pos_end+=strlen(yytext); new_node(yytext); return FLOATCONST; }
0[xX][0-9a-fA-F]+|0[0-7]*|[1-9][0-9]*|0 { pos_start=pos_end; pos_end+=strlen(yytext); new_node(yytext); return INTCONST; }

/* 运算符 */
\+         { pos_start=pos_end; pos_end+=1; new_node(yytext); return ADD; }
-          { pos_start=pos_end; pos_end+=1; new_node(yytext); return SUB; }
\*         { pos_start=pos_end; pos_end+=1; new_node(yytext); return MUL; }
\/         { pos_start=pos_end; pos_end+=1; new_node(yytext); return DIV; }
%          { pos_start=pos_end; pos_end+=1; new_node(yytext); return MOD; }
==         { pos_start=pos_end; pos_end+=2; new_node(yytext); return EQ; }
!=         { pos_start=pos_end; pos_end+=2; new_node(yytext); return NEQ; }
<          { pos_start=pos_end; pos_end+=1; new_node(yytext); return LT; }
<=         { pos_start=pos_end; pos_end+=2; new_node(yytext); return LET; }
>          { pos_start=pos_end; pos_end+=1; new_node(yytext); return GT; }
>=         { pos_start=pos_end; pos_end+=2; new_node(yytext); return GET; }
=          { pos_start=pos_end; pos_end+=1; new_node(yytext); return ASSIGN; }
&&         { pos_start=pos_end; pos_end+=2; new_node(yytext); return AND; }
\|\|       { pos_start=pos_end; pos_end+=2; new_node(yytext); return OR; }
!          { pos_start=pos_end; pos_end+=1; new_node(yytext); return NOT; }

/* 分隔符 */
;          { pos_start=pos_end; pos_end+=1; new_node(yytext); return SEMICOLON; }
,          { pos_start=pos_end; pos_end+=1; new_node(yytext); return COMMA; }
\(         { pos_start=pos_end; pos_end+=1; new_node(yytext); return LPARENTHESIS; }
\)         { pos_start=pos_end; pos_end+=1; new_node(yytext); return RPARENTHESIS; }
\{         { pos_start=pos_end; pos_end+=1; new_node(yytext); return LBRACE; }
\}         { pos_start=pos_end; pos_end+=1; new_node(yytext); return RBRACE; }
\[         { pos_start=pos_end; pos_end+=1; new_node(yytext); return LBRACKET; }
\]         { pos_start=pos_end; pos_end+=1; new_node(yytext); return RBRACKET; }

/* 空白与换行 */
[ \t\r]+   { pos_start = pos_end; pos_end += strlen(yytext); }
\n         { pos_start = 1; pos_end = 1; lines += 1; }

/* 注释 */
\/\/.*        { }
\/\*([^*]|\*+[^*/])*\*\/ { }

/* 错误处理 */
.          { new_node(yytext); return ERROR; }
%%

