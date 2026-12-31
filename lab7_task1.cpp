/*
 * CS-303 Programming Fundamentals - Lab 7: One-Dimensional Arrays and std::vector
 * Task 1
 *
 * QUESTION:
 * Read n marks into a vector and print those above the average.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab7_task1.cpp -o lab7_task1
 */

#include <iostream>
#include <vector>

int main() {
    int n{};
    std::cout << "How many marks? ";
    if (!(std::cin >> n) || n <= 0 || n > 1000) {
        std::cerr << "Invalid count\n";
        return 1;
    }
    std::vector<double> marks(n);
    double total = 0;
    for (double& m : marks) {
        std::cin >> m;
        if (!std::cin) {
            std::cerr << "Invalid mark\n";
            return 1;
        }
        total += m;
    }
    const double average = total / marks.size();
    std::cout << "Average = " << average << "\nMarks above average:";
    bool any = false;
    for (double m : marks) {
        if (m > average) {
            std::cout << ' ' << m;
            any = true;
        }
    }
    std::cout << (any ? "\n" : " none\n");
    return 0;
}
