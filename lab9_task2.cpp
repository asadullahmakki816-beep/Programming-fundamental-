/*
 * CS-303 Programming Fundamentals - Lab 9: Pointers and Dynamic Memory
 * Task 2
 *
 * QUESTION:
 * Find the maximum element of an array using only pointer arithmetic.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab9_task2.cpp -o lab9_task2
 */

#include <iostream>

// Returns a pointer to the largest element in [first, first + n). n must be > 0.
const int* findMax(const int* first, int n) {
    const int* best = first;
    for (const int* p = first + 1; p < first + n; ++p) {
        if (*p > *best) best = p;
    }
    return best;
}

int main() {
    const int data[] = {14, 3, 99, 27, 56, 8};
    constexpr int kSize = sizeof(data) / sizeof(data[0]);
    const int* m = findMax(data, kSize);
    std::cout << "Maximum = " << *m << " at index " << (m - data) << "\n";
    return 0;
}
