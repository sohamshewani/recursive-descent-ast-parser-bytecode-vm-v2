```c
#ifndef PARSER_H
#define PARSER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TOKENS 1000
#define MAX_TOKEN_LENGTH 100

typedef struct Token {
    char type;
    char lexeme[MAX_TOKEN_LENGTH];
} Token;

typedef struct ASTNode {
    char type;
    struct ASTNode *left, *right;
    Token value;
} ASTNode;

typedef enum TokenType {
    TOKEN_INT,
    TOKEN_FLOAT,
    TOKEN_STRING,
    TOKEN_IDENTIFIER,
    TOKEN_PLUS,
    TOKEN_MINUS,
    TOKEN_MULTIPLY,
    TOKEN_DIVIDE,
    TOKEN_LPAREN,
    TOKEN_RPAREN,
    TOKEN_EOF
} TokenType;

ASTNode* parse_expression(FILE *input);

#endif
```