#ifndef SHELL_H
#define SHELL_H

#include <sys/types.h>

/* ---------------- CONSTANTS ---------------- */
#define MAX_CMD 1024
#define MAX_ARGS 100
#define MAX_HISTORY 50

/* ---------------- FUNCTION DECLARATIONS ---------------- */
extern pid_t current_child;

/* core */
void shell_loop();

/* parser */
void parse_command(char *cmd, char **args);

/* process */
void execute_command(char **args);

/* signals */
void setup_signal_handlers();

/* built-in commands */
int handle_builtin(char **args);
void map_custom_commands(char **args);


/* history */
void add_history(const char *cmd);
void show_history();

#endif

