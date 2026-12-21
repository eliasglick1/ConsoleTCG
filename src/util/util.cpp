#include "util.hpp"

#include <iostream>
#include <algorithm>
#include <thread>
#include <chrono>

#include <conio.h>

#include "styles.hpp"

/// @brief Helper to clear the screen.
void clearScreen() {
    // \033[2J clears, \033[1;1H moves the cursor to the top left
    std::cout << "\033[2J\033[1;1H" << std::flush;
    return;
}

/// @brief Waits for a keypress before continuing.
void waitKeypress() {
    _getch();
    return;
}

/// @brief Sleeps for a certain number of milliseconds
/// @param milliseconds Number of milliseconds to sleep
void sleep(int milliseconds) {
    std::this_thread::sleep_for(std::chrono::milliseconds(milliseconds));
    return;
}

/// @brief Gives a message before main() exits.
void quitGame() {
    clearScreen();
    std::cout << "Quitting";
    sleep(100);
    clearScreen();
    std::cout << "Quitting.";
    sleep(100);
    clearScreen();
    std::cout << "Quitting..";
    sleep(100);
    clearScreen();
    std::cout << "Quitting...";
    sleep(100);
    clearScreen();
    return;
}

/// @brief Gets clean input from the user with error messages for disallowed inputs or invalid inputs.
/// @param prompt What to prompt the user with
/// @param allowed Allowed inputs
/// @param disallowed Disallowed inputs
/// @param disallowedMessage Message for inputs in the disallowed list and not in the allowed list
/// @param invalidMessage Message for inputs that aren't in either list
/// @return std::string with the user's input
std::string cleanInput(std::string prompt, std::vector<std::string> allowed, std::vector<std::string> disallowed, std::string disallowedMessage, std::string invalidMessage) {
    std::string input;

    std::cout << prompt;
    std::getline(std::cin, input);

    while (std::find(allowed.begin(), allowed.end(), input) == allowed.end()) {
        std::cout << "\033[2K";

        if (std::find(disallowed.begin(), disallowed.end(), input) == disallowed.end()) 
            std::cout << StyleError << invalidMessage << ANSIReset << Newline;
        else 
            std::cout << StyleError << disallowedMessage << ANSIReset << Newline;

        std::cout << "\033[2A\033[2K" << prompt << std::flush;
        std::getline(std::cin, input);
    }

    std::cout << "\033[2K";

    return input;
}

/// @brief Creates a mt19937 at the beginning of main()
/// @return std::mt19937
std::mt19937 random::getRandom() {
    std::random_device rd;
    std::mt19937 rng(rd());
    return rng;
}

/// @brief Gives a random integer from a to b
/// @param a Inclusive start of the range
/// @param b Inclusive end of the range
/// @param rng The algorithm generating the numbers
/// @return The randomized integer
int random::randomInt(int a, int b, std::mt19937& rng) {
    std::uniform_int_distribution<int> d(a, b);
    return d(rng);
}

/// @brief Gives a random real number (float) from a to b
/// @param a Inclusive start of the range
/// @param b Inclusive end of the range
/// @param rng The algorithm generating the numbers
/// @return The randomized float
float random::randomReal(float a, float b, std::mt19937& rng) {
    std::uniform_real_distribution<float> f(a, b);
    return f(rng);
}
