/*
 * CS-303 Programming Fundamentals - Lab 8: Two-Dimensional Arrays and Strings
 * Task 4
 *
 * QUESTION:
 * Count the frequency of each letter in a paragraph.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab8_task4.cpp -o lab8_task4
 */

#include <array>
#include <cctype>
#include <iostream>
#include <string>

int main() {
    constexpr int kLetters = 26;
    std::array<int, kLetters> freq{};
    std::string line, paragraph;
    std::cout << "Enter a paragraph (end with an empty line):\n";
    while (std::getline(std::cin, line) && !line.empty()) paragraph += line + ' ';
    for (char c : paragraph) {
        if (std::isalpha(static_cast<unsigned char>(c)))
            ++freq[std::tolower(static_cast<unsigned char>(c)) - 'a'];
    }
    for (int i = 0; i < kLetters; ++i) {
        if (freq[i] > 0) std::cout << static_cast<char>('a' + i) << ": " << freq[i] << "\n";
    }
    return 0;
}
