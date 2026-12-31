/*
 * CS-303 Programming Fundamentals - Lab 6: Recursion and Modular Programming
 * Task 1
 *
 * QUESTION:
 * Implement recursive binary-to-decimal conversion.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab6_task1.cpp -o lab6_task1
 */

#include <iostream>
#include <string>

// Converts the first n characters of a binary string to decimal (recursive).
// Parameters: bits - string of '0'/'1'; n - number of leading characters to use.
// Returns: decimal value.
int binaryToDecimal(const std::string& bits, std::size_t n) {
    if (n == 0) return 0;  // base case
    return binaryToDecimal(bits, n - 1) * 2 + (bits[n - 1] - '0');
}

// Returns true if s is non-empty, at most 30 bits and only 0/1.
bool isBinary(const std::string& s) {
    if (s.empty() || s.size() > 30) return false;
    for (char c : s) {
        if (c != '0' && c != '1') return false;
    }
    return true;
}

int main() {
    std::string bits;
    std::cout << "Enter a binary number: ";
    std::cin >> bits;
    if (!isBinary(bits)) {
        std::cerr << "Invalid binary number\n";
        return 1;
    }
    std::cout << bits << " (binary) = " << binaryToDecimal(bits, bits.size()) << " (decimal)\n";
    return 0;
}
