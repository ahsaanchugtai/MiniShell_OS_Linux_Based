#include "../include/shell.h"
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdio.h>
#include <stdlib.h>

void execute_command(char **args) {
    pid_t pid;                 // ✅ DECLARED
    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return;
    }

    if (pid == 0) {
        // Child process
        execvp(args[0], args);
        perror("exec failed");
        exit(1);
    } else {
        // Parent process
        current_child = pid;   // ✅ NOW VALID
        wait(NULL);
        current_child = -1;
    }
}

