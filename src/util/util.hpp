#pragma once

#include <string>
#include <vector>

void clearScreen();
void waitKeypress();
void sleep(int milliseconds);
void quitGame();

std::string cleanInput(std::string prompt, std::vector<std::string> allowed, std::vector<std::string> disallowed, std::string disallowedMessage, std::string invalidMessage);