#include <stdio.h>
#include <string.h>
#include "../include/shell.h"

pid_t current_child = -1;   // global for signal handling

void shell_loop() {
    char command[MAX_CMD];
    char *args[MAX_ARGS];

    while (1) {
        printf("myShell> ");
        fflush(stdout);

        if (!fgets(command, MAX_CMD, stdin))
            break;

        command[strcspn(command, "\n")] = 0;
        if (strlen(command) == 0)
            continue;

        add_history(command);

        /* Step 1: parse input */
        parse_command(command, args);

        /* Step 2: map custom commands */
        map_custom_commands(args);

        /* Step 3: handle built-in commands */
        if (handle_builtin(args))
            continue;

        /* Step 4: execute external command */
        execute_command(args);
    }
}

