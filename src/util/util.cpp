#include "util.hpp"

#include <iostream>
#include <conio.h>

/// Helper to clear the screen.
void clearScreen() {
    // \033[2J clears, \033[1;1H moves the cursor to the top left
    std::cout << "\033[2J\033[1;1H" << std::flush;
    return;
}

/// Waits for a keypress before continuing.
void waitKeypress() {
    _getch();
    return;
}