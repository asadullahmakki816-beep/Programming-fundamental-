/*
 * CS-303 Programming Fundamentals - Lab 11: File Input and Output
 * Task 3
 *
 * QUESTION:
 * Count lines, words and characters in a text file.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab11_task3.cpp -o lab11_task3
 */

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::string path;
    std::cout << "File name (blank = create and use sample.txt): ";
    std::getline(std::cin, path);
    if (path.empty()) {
        path = "sample.txt";
        std::ofstream sample(path);
        sample << "Programming is fun.\nFiles store data permanently.\n\nEnd of file\n";
    }
    std::ifstream in(path);
    if (!in) {
        std::cerr << "Cannot open " << path << "\n";
        return 1;
    }
    long lines = 0, words = 0, chars = 0;
    std::string line;
    while (std::getline(in, line)) {
        ++lines;
        chars += static_cast<long>(line.size()) + 1;  // +1 for the newline
        std::istringstream ss(line);
        std::string w;
        while (ss >> w) ++words;
    }
    std::cout << "Lines: " << lines << "\nWords: " << words << "\nCharacters (with newlines): " << chars << "\n";
    return 0;
}
