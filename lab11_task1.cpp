/*
 * CS-303 Programming Fundamentals - Lab 11: File Input and Output
 * Task 1
 *
 * QUESTION:
 * Write a program that appends daily temperature readings to a log file with a timestamp.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab11_task1.cpp -o lab11_task1
 */

#include <ctime>
#include <fstream>
#include <iostream>
#include <string>

int main() {
    const std::string path = "temperature_log.txt";
    int n{};
    std::cout << "How many readings to log? ";
    if (!(std::cin >> n) || n < 1 || n > 100) {
        std::cerr << "Invalid count\n";
        return 1;
    }
    std::ofstream out(path, std::ios::app);  // ios::app appends instead of overwriting
    if (!out) {
        std::cerr << "Cannot open " << path << "\n";
        return 1;
    }
    for (int i = 1; i <= n; ++i) {
        double t{};
        std::cout << "Temperature " << i << " (C): ";
        if (!(std::cin >> t)) {
            std::cerr << "Invalid temperature\n";
            return 1;
        }
        const std::time_t now = std::time(nullptr);
        char stamp[32];
        std::strftime(stamp, sizeof stamp, "%Y-%m-%d %H:%M:%S", std::localtime(&now));
        out << stamp << "  " << t << " C\n";
    }
    out.close();

    std::ifstream in(path);
    std::string line;
    std::cout << "\nContents of " << path << ":\n";
    while (std::getline(in, line)) std::cout << line << "\n";
    return 0;
}
