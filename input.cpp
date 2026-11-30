// Shared input validation for all menu tasks.
#include "input.h"
#include <iostream>
#include <sstream>
#include <string>

// T1-T7/menu - Team: reject bad input before changing controller state.
bool readInteger(const char* prompt, int low, int high, int& value) {
    std::cout << prompt;
    std::string line;
    if (!std::getline(std::cin, line)) return false;

    std::istringstream input(line);
    int number;
    char extra;
    // Read the entire line so decimals and leftover letters are not accepted.
    if (!(input >> number) || (input >> extra) || number < low || number > high) {
        std::cout << "Please enter one whole number from " << low << " to " << high << ".\n";
        return false;
    }
    value = number;
    return true;
}
