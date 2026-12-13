// src/node.h
#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Node structure
typedef struct node {
    token_t* token;
    struct node* children[MAX_PARSE_LEVEL];
    int child_count;
} node_t;
