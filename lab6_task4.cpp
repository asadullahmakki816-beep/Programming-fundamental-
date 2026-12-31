/*
 * CS-303 Programming Fundamentals - Lab 6: Recursion and Modular Programming
 * Task 4
 *
 * QUESTION:
 * Organise the lab into three files and write a build command.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab6_task4.cpp -o lab6_task4
 */

// This single file contains all three parts so it compiles on its own.
// The SAME code is also provided as three separate files in the folder lab6_task4_files/
//   mathutil.h, mathutil.cpp, main.cpp
// Build command for the three-file version (run inside lab6_task4_files/):
//   g++ -std=c++20 -Wall -Wextra main.cpp mathutil.cpp -o lab6_task4
#include <iostream>

// ===== mathutil.h =====
long long factorial(int n);
int fib(int n);

// ===== mathutil.cpp =====
long long factorial(int n) { return n <= 1 ? 1 : n * factorial(n - 1); }
int fib(int n) { return n < 2 ? n : fib(n - 1) + fib(n - 2); }

// ===== main.cpp =====
int main() {
    constexpr int kMaxFactorialInput = 20;  // 21! overflows long long
    int n{};
    std::cout << "Enter n (0-" << kMaxFactorialInput << "): ";
    if (!(std::cin >> n) || n < 0 || n > kMaxFactorialInput) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    std::cout << n << "! = " << factorial(n) << "\nfib(" << n << ") = " << fib(n) << "\n";
    return 0;
}
