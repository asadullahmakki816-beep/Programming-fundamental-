/*
 * CS-303 Programming Fundamentals - Lab 8: Two-Dimensional Arrays and Strings
 * Task 1
 *
 * QUESTION:
 * Find the transpose of a matrix.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab8_task1.cpp -o lab8_task1
 */

#include <iomanip>
#include <iostream>
#include <vector>

using Matrix = std::vector<std::vector<int>>;

// Returns the transpose of m (rows become columns).
Matrix transpose(const Matrix& m) {
    Matrix t(m[0].size(), std::vector<int>(m.size()));
    for (std::size_t i = 0; i < m.size(); ++i)
        for (std::size_t j = 0; j < m[0].size(); ++j) t[j][i] = m[i][j];
    return t;
}

void print(const Matrix& m) {
    for (const auto& row : m) {
        for (int v : row) std::cout << std::setw(5) << v;
        std::cout << "\n";
    }
}

int main() {
    int r{}, c{};
    std::cout << "Rows and columns: ";
    if (!(std::cin >> r >> c) || r < 1 || c < 1 || r > 20 || c > 20) {
        std::cerr << "Invalid size\n";
        return 1;
    }
    Matrix m(r, std::vector<int>(c));
    std::cout << "Enter " << r * c << " elements:\n";
    for (auto& row : m)
        for (int& v : row)
            if (!(std::cin >> v)) {
                std::cerr << "Invalid element\n";
                return 1;
            }
    std::cout << "Matrix:\n";
    print(m);
    std::cout << "Transpose:\n";
    print(transpose(m));
    return 0;
}
