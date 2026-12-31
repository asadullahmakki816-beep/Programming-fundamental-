/*
 * CS-303 Programming Fundamentals - Lab 8: Two-Dimensional Arrays and Strings
 * Task 2
 *
 * QUESTION:
 * Multiply two matrices read from the user and check dimensions.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab8_task2.cpp -o lab8_task2
 */

#include <iomanip>
#include <iostream>
#include <vector>

using Matrix = std::vector<std::vector<int>>;

bool readMatrix(Matrix& m, const char* name) {
    int r{}, c{};
    std::cout << "Rows and columns of " << name << ": ";
    if (!(std::cin >> r >> c) || r < 1 || c < 1 || r > 20 || c > 20) return false;
    m.assign(r, std::vector<int>(c));
    std::cout << "Enter " << r * c << " elements of " << name << ":\n";
    for (auto& row : m)
        for (int& v : row)
            if (!(std::cin >> v)) return false;
    return true;
}

// Multiplies a (n x m) by b (m x p). Caller must ensure a's columns == b's rows.
Matrix multiply(const Matrix& a, const Matrix& b) {
    Matrix r(a.size(), std::vector<int>(b[0].size(), 0));
    for (std::size_t i = 0; i < a.size(); ++i)
        for (std::size_t j = 0; j < b[0].size(); ++j)
            for (std::size_t k = 0; k < b.size(); ++k) r[i][j] += a[i][k] * b[k][j];
    return r;
}

int main() {
    Matrix a, b;
    if (!readMatrix(a, "A") || !readMatrix(b, "B")) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    if (a[0].size() != b.size()) {
        std::cerr << "Cannot multiply: columns of A (" << a[0].size() << ") != rows of B (" << b.size() << ")\n";
        return 1;
    }
    std::cout << "A x B =\n";
    for (const auto& row : multiply(a, b)) {
        for (int v : row) std::cout << std::setw(6) << v;
        std::cout << "\n";
    }
    return 0;
}
