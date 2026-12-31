/*
 * CS-303 Programming Fundamentals - Lab 12: Testing and Debugging; Integrated Problem Solving
 * Task 3
 *
 * QUESTION:
 * Explain one run-time error and one logical error you found.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab12_task3.cpp -o lab12_task3
 */

#include <iostream>
#include <stdexcept>
#include <vector>

int main() {
    // RUN-TIME ERROR: accessing an element outside the vector. The program compiles, but fails
    // while running. vector::at() throws std::out_of_range, so we can catch and report it
    // (operator[] would silently read invalid memory = undefined behaviour).
    const std::vector<int> v{1, 2, 3};
    try {
        std::cout << v.at(5) << "\n";
    } catch (const std::out_of_range& e) {
        std::cout << "Run-time error caught: " << e.what() << "\n";
    }

    // LOGICAL ERROR: the program runs without crashing but gives a wrong answer.
    // Integer division truncates: the average of 3 and 4 is 3.5, but int arithmetic gives 3.
    const int a = 3, b = 4;
    const int wrong = (a + b) / 2;
    const double right = (a + b) / 2.0;
    std::cout << "Logical error: integer average = " << wrong << ", correct average = " << right << "\n";

    std::cout << "\nExplanation:\n"
                 "- Run-time error: detected only when the faulty statement executes; cause = invalid index.\n"
                 "- Logical error: no error message at all; found by comparing output with the expected result.\n"
                 "  Fix: divide by 2.0 (or cast to double).\n";
    return 0;
}
