/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_PARSER_TAB_H_INCLUDED
# define YY_YY_PARSER_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    T_INT = 258,                   /* T_INT  */
    T_FLOAT = 259,                 /* T_FLOAT  */
    T_BOOL = 260,                  /* T_BOOL  */
    T_CHAR = 261,                  /* T_CHAR  */
    T_FUNC = 262,                  /* T_FUNC  */
    T_MAIN = 263,                  /* T_MAIN  */
    T_IF = 264,                    /* T_IF  */
    T_ELSE = 265,                  /* T_ELSE  */
    T_WHILE = 266,                 /* T_WHILE  */
    T_FOR = 267,                   /* T_FOR  */
    T_SWITCH = 268,                /* T_SWITCH  */
    T_CASE = 269,                  /* T_CASE  */
    T_DEFAULT = 270,               /* T_DEFAULT  */
    T_RETURN = 271,                /* T_RETURN  */
    T_BREAK = 272,                 /* T_BREAK  */
    T_CONTINUE = 273,              /* T_CONTINUE  */
    T_MOVE = 274,                  /* T_MOVE  */
    T_STOP = 275,                  /* T_STOP  */
    T_TURNLEFT = 276,              /* T_TURNLEFT  */
    T_TURNRIGHT = 277,             /* T_TURNRIGHT  */
    T_READ = 278,                  /* T_READ  */
    T_BATTERY = 279,               /* T_BATTERY  */
    T_DELAY = 280,                 /* T_DELAY  */
    T_SENSOR_IZQ = 281,            /* T_SENSOR_IZQ  */
    T_SENSOR_DER = 282,            /* T_SENSOR_DER  */
    T_OR = 283,                    /* T_OR  */
    T_AND = 284,                   /* T_AND  */
    T_EQ = 285,                    /* T_EQ  */
    T_NEQ = 286,                   /* T_NEQ  */
    T_LE = 287,                    /* T_LE  */
    T_GE = 288,                    /* T_GE  */
    T_INC = 289,                   /* T_INC  */
    T_DEC = 290,                   /* T_DEC  */
    T_ID = 291,                    /* T_ID  */
    T_LIT_STRING = 292,            /* T_LIT_STRING  */
    T_LIT_INT = 293,               /* T_LIT_INT  */
    T_LIT_FLOAT = 294,             /* T_LIT_FLOAT  */
    T_LIT_BOOL = 295,              /* T_LIT_BOOL  */
    T_LIT_CHAR = 296,              /* T_LIT_CHAR  */
    T_IFX = 297                    /* T_IFX  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 19 "parser.y"

    int intValue;
    float floatValue;
    char *stringValue;
    int boolValue;
    char charValue;
    struct ASTNode *node; // Puntero a un nodo del AST

#line 115 "parser.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_PARSER_TAB_H_INCLUDED  */
