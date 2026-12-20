#include <iostream>

#include "util/styles.hpp"
#include "util/util.hpp"

int main() {
    enableAnsiColors();

    std::cout << StyleCyan << "Press any key to continue..." << ANSIReset;
    waitKeypress();

    return 0;
}