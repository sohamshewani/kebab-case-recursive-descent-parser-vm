// src/error.h
#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Error handling
void error_log(const char* message);
bool error_is_critical();

// Error utility functions
void error_log_critical(const char* message);
