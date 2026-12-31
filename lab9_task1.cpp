/*
 * CS-303 Programming Fundamentals - Lab 9: Pointers and Dynamic Memory
 * Task 1
 *
 * QUESTION:
 * Write swap() using pointers.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab9_task1.cpp -o lab9_task1
 */

#include <iostream>

// Swaps the values stored at the two addresses. Null pointers are ignored.
void swapValues(int* a, int* b) {
    if (a == nullptr || b == nullptr) return;
    const int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;
    std::cout << "Before: x=" << x << " y=" << y << "\n";
    swapValues(&x, &y);
    std::cout << "After : x=" << x << " y=" << y << "\n";
    return 0;
}
