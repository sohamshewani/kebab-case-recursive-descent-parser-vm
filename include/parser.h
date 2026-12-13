// include/parser.h
#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "token.h"
#include "node.h"

// Parser configuration
#define MAX_PARSE_LEVEL 100

// Parser interface
void parser_init();
token_t* parser_parse();
void parser_free();

// Parser utility functions
node_t* parser_build_ast(token_t* token);
bool parser_is_terminator(token_t* token);
