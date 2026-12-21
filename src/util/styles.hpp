#pragma once

#include <string_view>

#ifndef ENABLE_VIRTUAL_TERMINAL_PROCESSING
#define ENABLE_VIRTUAL_TERMINAL_PROCESSING 0x0004
#endif

void enableAnsiColors();

// Reset
constexpr std::string_view ANSIReset = "\033[0m";
// Normal
constexpr std::string_view ANSIBlack = "\033[0;30m";
constexpr std::string_view ANSIRed = "\033[0;31m";
constexpr std::string_view ANSIGreen = "\033[0;32m";
constexpr std::string_view ANSIYellow = "\033[0;33m";
constexpr std::string_view ANSIBlue = "\033[0;34m";
constexpr std::string_view ANSIPurple = "\033[0;35m";
constexpr std::string_view ANSICyan = "\033[0;36m";
constexpr std::string_view ANSIWhite = "\033[0;37m";
// Bold
constexpr std::string_view ANSIBoldBlack = "\033[1;30m";
constexpr std::string_view ANSIBoldRed = "\033[1;31m";
constexpr std::string_view ANSIBoldGreen = "\033[1;32m";
constexpr std::string_view ANSIBoldYellow = "\033[1;33m";
constexpr std::string_view ANSIBoldBlue = "\033[1;34m";
constexpr std::string_view ANSIBoldPurple = "\033[1;35m";
constexpr std::string_view ANSIBoldCyan = "\033[1;36m";
constexpr std::string_view ANSIBoldWhite = "\033[1;37m";
// High Intensity
constexpr std::string_view ANSIHIBlack = "\033[0;90m";
constexpr std::string_view ANSIHIRed = "\033[0;91m";
constexpr std::string_view ANSIHIGreen = "\033[0;92m";
constexpr std::string_view ANSIHIYellow = "\033[0;93m";
constexpr std::string_view ANSIHIBlue = "\033[0;94m";
constexpr std::string_view ANSIHIPurple = "\033[0;95m";
constexpr std::string_view ANSIHICyan = "\033[0;96m";
constexpr std::string_view ANSIHIWhite = "\033[0;97m";
// Bold High Intensity
constexpr std::string_view ANSIHIBoldBlack = "\033[1;90m";
constexpr std::string_view ANSIHIBoldRed = "\033[1;91m";
constexpr std::string_view ANSIHIBoldGreen = "\033[1;92m";
constexpr std::string_view ANSIHIBoldYellow = "\033[1;93m";
constexpr std::string_view ANSIHIBoldBlue = "\033[1;94m";
constexpr std::string_view ANSIHIBoldPurple = "\033[1;95m";
constexpr std::string_view ANSIHIBoldCyan = "\033[1;96m";
constexpr std::string_view ANSIHIBoldWhite = "\033[1;97m";
// Other
constexpr std::string_view ANSIItalic = "\033[3m";

// Aliases
constexpr std::string_view StyleError = ANSIHIRed;
constexpr std::string_view StyleSuccess = ANSIHIGreen;
constexpr std::string_view StyleBoldCyan = ANSIBoldCyan;
constexpr std::string_view StyleWarn = ANSIYellow;
constexpr std::string_view StyleProgress = ANSIPurple;
constexpr std::string_view StyleCyan = ANSICyan;
constexpr std::string_view StyleRed = ANSIRed;
constexpr std::string_view StyleYellow = ANSIYellow;
constexpr std::string_view StyleGreen = ANSIGreen;
constexpr std::string_view Newline = "\n";