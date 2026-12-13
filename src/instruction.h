// src/instruction.h
#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Instruction structure
typedef struct instruction {
    char* opcode;
    void* operand;
} instruction_t;
