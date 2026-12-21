#pragma once

#include <string>
#include <vector>
#include <random>
#include <optional>

void clearScreen();
void waitKeypress();
void sleep(int milliseconds);
void quitGame();

std::string cleanInput(std::string prompt, std::vector<std::string> allowed, std::vector<std::string> disallowed, std::string disallowedMessage, std::string invalidMessage);

namespace random {
    std::mt19937 getRandom();
    int randomInt(int a, int b, std::mt19937& rng);
    float randomReal(float a, float b, std::mt19937& rng);

    template <typename T>
    /// @brief Gives a random item from a given vector
    /// @param vec The vector to choose from, with type T
    /// @param rng The algorithm generating the random index
    /// @return The randomized item
    std::optional<T> randomChoice(std::vector<T>& vec, std::mt19937& rng) {
        int a, b;
        if (vec.empty() == false) a = 0, b = vec.size() - 1;
        else return std::nullopt;
        
        return vec.at(random::randomInt(a, b, rng));
    }
}