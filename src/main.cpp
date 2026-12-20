#include <iostream>

#include "util/styles.hpp"

int main() {
    enableAnsiColors();

    std::cout << ANSIRed << "Hello, world!" << ANSIReset << "\n";

    return 0;
}