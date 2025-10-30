#include "utils.h"

command_t get_command_type(const char *cmd) 
{
    if (strcmp(cmd, "help") == 0)    return CMD_HELP;
    if (strcmp(cmd, "exit") == 0)    return CMD_EXIT;
    if (strcmp(cmd, "ls")   == 0)    return CMD_LS;
    return CMD_UNKNOWN;
}