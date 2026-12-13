// src/token.h
#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Token types
#define TOKEN_EOF 0
#define TOKEN_NUMBER 1
#define TOKEN_STRING 2
#define TOKEN_IDENTIFIER 3
#define TOKEN_OPERATOR 4
#define TOKEN_KEYWORD 5

// Token structure
typedef struct {
    int type;
    union {
        double number;
        char* string;
        char* identifier;
        char* operator_str;
        char* keyword;
    } value;
} token_t;
