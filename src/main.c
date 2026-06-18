#include "../include/shell.h"

int main() {
    setup_signal_handlers();
    shell_loop();
    return 0;
}

