```c
#ifndef AST_H
#define AST_H

#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

typedef enum { AST_VAR, AST_CONST, AST_FUNC_CALL, AST_BINARY, AST_UNARY } ASTNodeType;

struct ASTNode;
typedef struct ASTNode ASTNode;

struct ASTNode {
    ASTNodeType type;
    union {
        char* var_name;
        int const_value;
        ASTNode* func_call_args[2];
        struct {
            ASTNode* left;
            ASTNode* right;
        } binary;
        struct {
            char* op;
            ASTNode* operand;
        } unary;
    } value;
};

ASTNode* ast_new_var(char* name);
ASTNode* ast_new_const(int value);
ASTNode* ast_new_func_call(ASTNode* func, ASTNode* args);
ASTNode* ast_new_binary(ASTNode* left, char* op, ASTNode* right);
ASTNode* ast_new_unary(char* op, ASTNode* operand);
void ast_free(ASTNode* node);

#endif
