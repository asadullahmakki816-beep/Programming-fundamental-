/*
 * CS-303 Programming Fundamentals - Lab 7: One-Dimensional Arrays and std::vector
 * Task 4
 *
 * QUESTION:
 * Reverse an array in place without a second array.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab7_task4.cpp -o lab7_task4
 */

#include <iostream>
#include <utility>

// Reverses arr[0..n-1] in place by swapping symmetric elements.
void reverseInPlace(int arr[], int n) {
    for (int i = 0, j = n - 1; i < j; ++i, --j) std::swap(arr[i], arr[j]);
}

void print(const int arr[], int n) {
    for (int i = 0; i < n; ++i) std::cout << arr[i] << ' ';
    std::cout << "\n";
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    constexpr int kSize = sizeof(arr) / sizeof(arr[0]);
    std::cout << "Before: ";
    print(arr, kSize);
    reverseInPlace(arr, kSize);
    std::cout << "After : ";
    print(arr, kSize);
    return 0;
}
