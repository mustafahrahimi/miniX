#pragma once

#include <string.h>

typedef enum {
    CMD_UNKNOWN,
    CMD_HELP,
    CMD_EXIT,
    CMD_LS
} command_t;

command_t get_command_type(const char *cmd);