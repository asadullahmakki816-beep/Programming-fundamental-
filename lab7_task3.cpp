/*
 * CS-303 Programming Fundamentals - Lab 7: One-Dimensional Arrays and std::vector
 * Task 3
 *
 * QUESTION:
 * Implement bubble sort and count the number of swaps.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab7_task3.cpp -o lab7_task3
 */

#include <iostream>
#include <utility>
#include <vector>

// Sorts data ascending with bubble sort. Returns the number of swaps made.
int bubbleSort(std::vector<int>& data) {
    int swaps = 0;
    for (std::size_t pass = 0; pass + 1 < data.size(); ++pass) {
        bool swapped = false;
        for (std::size_t i = 0; i + 1 < data.size() - pass; ++i) {
            if (data[i] > data[i + 1]) {
                std::swap(data[i], data[i + 1]);
                ++swaps;
                swapped = true;
            }
        }
        if (!swapped) break;  // already sorted
    }
    return swaps;
}

int main() {
    std::vector<int> data{64, 34, 25, 12, 22, 11, 90};
    const int swaps = bubbleSort(data);
    std::cout << "Sorted:";
    for (int x : data) std::cout << ' ' << x;
    std::cout << "\nSwaps: " << swaps << "\n";
    return 0;
}
