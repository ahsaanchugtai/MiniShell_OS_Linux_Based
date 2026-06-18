#include "../include/shell.h"
#include <string.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

void map_custom_commands(char **args) {
    if (args[0] == NULL)
        return;

    if (strcmp(args[0], "show") == 0)
        args[0] = "ls";

    else if (strcmp(args[0], "where") == 0)
        args[0] = "pwd";
}

int handle_builtin(char **args) {
    if (args[0] == NULL)
        return 1;

    if (strcmp(args[0], "cd") == 0) {
        if (args[1] == NULL)
            chdir(getenv("HOME"));
        else
            chdir(args[1]);
        return 1;
    }

    if (strcmp(args[0], "history") == 0) {
        show_history();
        return 1;
    }

    if (strcmp(args[0], "help") == 0) {
        printf("Custom commands:\n");
        printf(" show   -> ls\n");
        printf(" where  -> pwd\n");
        printf(" cd DIR -> change directory\n");
        printf(" history-> show command history\n");
        printf(" exit   -> quit shell\n");
        return 1;
    }

    if (strcmp(args[0], "exit") == 0) {
        exit(0);
    }

    return 0;  // not a builtin
}

