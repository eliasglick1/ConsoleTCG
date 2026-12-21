#include <iostream>

#include <vector>
#include <string>

#include "util/styles.hpp"
#include "util/util.hpp"

int main() {
    enableAnsiColors();
    clearScreen();

    cleanInput("> ", std::vector<std::string>{"a", "b", "c"}, std::vector<std::string>{"d", "e", "f"}, "Disallowed", "Invalid");

    return 0;
}