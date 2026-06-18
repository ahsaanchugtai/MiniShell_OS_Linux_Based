#include "../include/shell.h"
#include <signal.h>
#include <unistd.h>
#include <stdio.h>

void handle_sigint(int sig) {
    if (current_child > 0) {
        kill(current_child, SIGINT);
    } else {
        write(1, "\nmyShell> ", 10);
    }
}

void setup_signal_handlers() {
    signal(SIGINT, handle_sigint);
}

