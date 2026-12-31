/*
 * CS-303 Programming Fundamentals - Lab 9: Pointers and Dynamic Memory
 * Task 3
 *
 * QUESTION:
 * Create a dynamic 2-D array, fill it and free it correctly.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab9_task3.cpp -o lab9_task3
 */

#include <iomanip>
#include <iostream>

int main() {
    int rows{}, cols{};
    std::cout << "Rows and columns: ";
    if (!(std::cin >> rows >> cols) || rows < 1 || cols < 1 || rows > 100 || cols > 100) {
        std::cerr << "Invalid size\n";
        return 1;
    }
    int** table = new int*[rows];
    for (int i = 0; i < rows; ++i) table[i] = new int[cols];

    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j) table[i][j] = (i + 1) * (j + 1);

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) std::cout << std::setw(5) << table[i][j];
        std::cout << "\n";
    }

    // Free in reverse order: each row first, then the array of row pointers.
    for (int i = 0; i < rows; ++i) delete[] table[i];
    delete[] table;
    table = nullptr;
    return 0;
}
