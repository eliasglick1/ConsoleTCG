#pragma once

#include <string>
#include <vector>
#include <random>
#include <optional>
#include <algorithm>
#include <iterator>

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
    std::optional<T> randomChoice(const std::vector<T>& vec, std::mt19937& rng) {
        int a, b;
        if (vec.empty() == false) a = 0, b = vec.size() - 1;
        else return std::nullopt;
        
        return vec.at(random::randomInt(a, b, rng));
    }

    template <typename T>
    /// @brief Gives a random set of non-duplicate (index, not item-based) items from a given vector
    /// @param vec The vector to choose from, with type T
    /// @param n Number of elements to sample
    /// @param rng The algorithm generating the random index
    /// @return The randomized items
    std::optional<std::vector<T>> randomSample(const std::vector<T>& vec, std::size_t n, std::mt19937& rng) {
        if (vec.size() < n) return std::nullopt;
        
        std::vector<T> samp;
        samp.reserve(n);
        std::sample(vec.begin(), vec.end(), std::back_inserter(samp), n, rng);

        return samp;
    }

    template <typename T>
    std::optional<T> randomWeightedChoice(const std::vector<T>& vec, const std::vector<double>& weights, std::mt19937& rng) {
        if (vec.size() != weights.size()) return std::nullopt;

        std::discrete_distribution<> dist(weights.begin(), weights.end());
        return vec.at(dist(rng));
    }
}