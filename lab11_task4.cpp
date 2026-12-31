/*
 * CS-303 Programming Fundamentals - Lab 11: File Input and Output
 * Task 4
 *
 * QUESTION:
 * Copy one file to another, converting text to upper case.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab11_task4.cpp -o lab11_task4
 */

#include <cctype>
#include <fstream>
#include <iostream>
#include <string>

int main() {
    const std::string inPath = "input.txt", outPath = "output_upper.txt";
    {
        std::ifstream test(inPath);
        if (!test) {
            std::ofstream sample(inPath);
            sample << "hello from the lab\nfile handling in c++\n";
        }
    }
    std::ifstream in(inPath);
    std::ofstream out(outPath);
    if (!in || !out) {
        std::cerr << "File error\n";
        return 1;
    }
    char c;
    while (in.get(c)) out.put(static_cast<char>(std::toupper(static_cast<unsigned char>(c))));
    std::cout << "Copied " << inPath << " to " << outPath << " in upper case\n";
    return 0;
}
