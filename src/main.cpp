#include <iostream>

#include "util/styles.hpp"

int main() {
    enableAnsiColors();

    std::cout << StyleError << "Hello, world!" << ANSIReset << "\n";

    return 0;
}