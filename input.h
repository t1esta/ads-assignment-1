#pragma once
#include <iostream>
#include <string>

// Reads one whole number. Returns false for text, fractions, numbers that do
// not fit in long long, and missing input.
inline bool readInteger(long long& value) {
    std::string word;
    if (!(std::cin >> word)) return false;
    try {
        size_t used = 0;
        value = std::stoll(word, &used);
        return used == word.size();
    } catch (const std::exception&) {
        return false;
    }
}
