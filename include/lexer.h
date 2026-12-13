// include/lexer.h
#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "token.h"

// Lexer interface
void lexer_init(const char* input);
token_t* lexer_next_token();
void lexer_free();

// Lexer utility functions
char* lexer_get_source();
int lexer_get_position();
