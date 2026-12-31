/*
 * CS-303 Programming Fundamentals - Lab 6: Recursion and Modular Programming
 * Task 3
 *
 * QUESTION:
 * Compare the running time of recursive and iterative Fibonacci and explain the difference.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab6_task3.cpp -o lab6_task3
 */

#include <chrono>
#include <iomanip>
#include <iostream>

// Naive recursive Fibonacci: O(2^n) because subproblems are recomputed.
long long fibRecursive(int n) { return n < 2 ? n : fibRecursive(n - 1) + fibRecursive(n - 2); }

// Iterative Fibonacci: O(n), each value computed once.
long long fibIterative(int n) {
    long long a = 0, b = 1;
    for (int i = 0; i < n; ++i) {
        const long long next = a + b;
        a = b;
        b = next;
    }
    return a;
}

// Returns elapsed milliseconds for computing fib(n) with the given function.
template <typename F>
double timeMs(F f, int n, long long& result) {
    const auto start = std::chrono::steady_clock::now();
    result = f(n);
    const auto end = std::chrono::steady_clock::now();
    return std::chrono::duration<double, std::milli>(end - start).count();
}

int main() {
    std::cout << std::setw(4) << "n" << std::setw(14) << "fib(n)" << std::setw(16) << "recursive ms" << std::setw(16)
              << "iterative ms" << "\n";
    for (int n : {10, 20, 30, 35, 40}) {
        long long r1 = 0, r2 = 0;
        const double t1 = timeMs(fibRecursive, n, r1);
        const double t2 = timeMs(fibIterative, n, r2);
        std::cout << std::setw(4) << n << std::setw(14) << r1 << std::fixed << std::setprecision(3) << std::setw(16)
                  << t1 << std::setw(16) << t2 << (r1 == r2 ? "" : "  MISMATCH") << "\n";
    }
    std::cout << "\nExplanation: naive recursion recomputes the same values again and again (about 1.6^n calls),\n"
                 "so time grows exponentially. The loop computes each value once, so time grows linearly.\n";
    return 0;
}
