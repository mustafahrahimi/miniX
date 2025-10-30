#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "utils.h"

#define COMMAND_SIZE 256
#define PATH_MAX_LEN 1024

int main() {
    puts("\n--------------------------------------------------------------------------");
     puts("Welcome to \033[1;33mminiX\033[0m, a simple command line explorer.");
    puts("minix runs infinitely, to close the program type \033[1;33mexit\033[0m in the command line.");
    puts("--------------------------------------------------------------------------\n");

    char cmd_str[COMMAND_SIZE];
    char cwd_str[PATH_MAX_LEN];

    while (1) 
    {
        if (getcwd(cwd_str, sizeof(cwd_str)) != NULL) {
            printf("%s> ", cwd_str);
            fgets(cmd_str, sizeof(cmd_str), stdin);
        } else {
            perror("getcwd() error.");
            return 1;
        }

        cmd_str[strcspn(cmd_str, "\n")] = 0;
        command_t _cmd_str = get_command_type(cmd_str);

        switch (_cmd_str)
        {
            case CMD_HELP:
                puts("func() to help requested.");
                break;
            case CMD_EXIT:
                puts("func() to exit requested.");
                exit(0);
                break;
            case CMD_LS:
                puts("func() to ls requested.");
                break;
            default:
                printf("%s is not supported in \033[1;33mminiX\033[0m.\n", cmd_str);
                break;
        }
    }    
}   