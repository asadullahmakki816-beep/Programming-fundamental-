/*
 * CS-303 Programming Fundamentals - Lab 8: Two-Dimensional Arrays and Strings
 * Task 3
 *
 * QUESTION:
 * Check whether a string is a palindrome ignoring case and spaces.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab8_task3.cpp -o lab8_task3
 */

#include <cctype>
#include <iostream>
#include <string>

// Returns true if text reads the same forwards and backwards, ignoring case and spaces.
bool isPalindrome(const std::string& text) {
    std::string clean;
    for (char c : text) {
        if (!std::isspace(static_cast<unsigned char>(c))) clean += static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    for (std::size_t i = 0, j = clean.size(); i + 1 < j; ++i, --j) {
        if (clean[i] != clean[j - 1]) return false;
    }
    return true;
}

int main() {
    std::string line;
    std::cout << "Enter a string: ";
    std::getline(std::cin, line);
    std::cout << '"' << line << "\" is " << (isPalindrome(line) ? "" : "not ") << "a palindrome\n";
    return 0;
}
