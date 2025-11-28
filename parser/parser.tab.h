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
    T_ID = 258,                    /* T_ID  */
    T_NUMBER = 259,                /* T_NUMBER  */
    T_STRING = 260,                /* T_STRING  */
    T_CHAR_LITERAL = 261,          /* T_CHAR_LITERAL  */
    T_INT = 262,                   /* T_INT  */
    T_FLOAT = 263,                 /* T_FLOAT  */
    T_BOOL = 264,                  /* T_BOOL  */
    T_CHAR_TYPE = 265,             /* T_CHAR_TYPE  */
    T_FUNC = 266,                  /* T_FUNC  */
    T_MAIN = 267,                  /* T_MAIN  */
    T_IF = 268,                    /* T_IF  */
    T_ELSE = 269,                  /* T_ELSE  */
    T_WHILE = 270,                 /* T_WHILE  */
    T_FOR = 271,                   /* T_FOR  */
    T_SWITCH = 272,                /* T_SWITCH  */
    T_CASE = 273,                  /* T_CASE  */
    T_DEFAULT = 274,               /* T_DEFAULT  */
    T_RETURN = 275,                /* T_RETURN  */
    T_BREAK = 276,                 /* T_BREAK  */
    T_CONTINUE = 277,              /* T_CONTINUE  */
    T_TRUE = 278,                  /* T_TRUE  */
    T_FALSE = 279,                 /* T_FALSE  */
    T_LPAREN = 280,                /* T_LPAREN  */
    T_RPAREN = 281,                /* T_RPAREN  */
    T_LBRACE = 282,                /* T_LBRACE  */
    T_RBRACE = 283,                /* T_RBRACE  */
    T_LBRACKET = 284,              /* T_LBRACKET  */
    T_RBRACKET = 285,              /* T_RBRACKET  */
    T_SEMICOLON = 286,             /* T_SEMICOLON  */
    T_COMMA = 287,                 /* T_COMMA  */
    T_COLON = 288,                 /* T_COLON  */
    T_ASSIGN = 289,                /* T_ASSIGN  */
    T_OR = 290,                    /* T_OR  */
    T_AND = 291,                   /* T_AND  */
    T_EQ = 292,                    /* T_EQ  */
    T_NEQ = 293,                   /* T_NEQ  */
    T_LT = 294,                    /* T_LT  */
    T_GT = 295,                    /* T_GT  */
    T_LTE = 296,                   /* T_LTE  */
    T_GTE = 297,                   /* T_GTE  */
    T_PLUS = 298,                  /* T_PLUS  */
    T_MINUS = 299,                 /* T_MINUS  */
    T_TIMES = 300,                 /* T_TIMES  */
    T_DIV = 301,                   /* T_DIV  */
    T_MOD = 302,                   /* T_MOD  */
    T_NOT = 303,                   /* T_NOT  */
    T_INC = 304,                   /* T_INC  */
    T_DEC = 305,                   /* T_DEC  */
    T_MOVE = 306,                  /* T_MOVE  */
    T_STOP = 307,                  /* T_STOP  */
    T_TURNLEFT = 308,              /* T_TURNLEFT  */
    T_TURNRIGHT = 309,             /* T_TURNRIGHT  */
    T_READ = 310,                  /* T_READ  */
    T_BATTERY = 311,               /* T_BATTERY  */
    T_DELAY = 312,                 /* T_DELAY  */
    T_SENSOR_IZQ = 313,            /* T_SENSOR_IZQ  */
    T_SENSOR_DER = 314,            /* T_SENSOR_DER  */
    T_IFX = 315                    /* T_IFX  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_PARSER_TAB_H_INCLUDED  */
