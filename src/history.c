#include "../include/shell.h"
#include <stdio.h>
#include <string.h>

static char history[MAX_HISTORY][MAX_CMD];
static int history_count = 0;

void add_history(const char *cmd) {
    if (history_count < MAX_HISTORY) {
        strcpy(history[history_count++], cmd);
    }

    /* Append to log file */
    FILE *fp = fopen("logs/shell.log", "a");   // path relative to where you run the shell
    if (fp) {
        fprintf(fp, "[HISTORY] %s\n", cmd);
        fclose(fp);
    } /* else ignore logging if file cannot be opened */
}

void show_history() {
    for (int i = 0; i < history_count; i++) {
        printf("%d  %s\n", i + 1, history[i]);
    }
}

