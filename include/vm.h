// include/vm.h
#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "instruction.h"
#include "node.h"

// VM interface
void vm_init();
void vm_execute(node_t* ast);
void vm_free();

// VM utility functions
instruction_t* vm_load_bytecode(node_t* ast);
void vm_execute_instruction(instruction_t* instruction);
