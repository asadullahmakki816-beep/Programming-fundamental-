/*
 * CS-303 Programming Fundamentals - Lab 7: One-Dimensional Arrays and std::vector
 * Task 2
 *
 * QUESTION:
 * Implement linear search returning the index or -1.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab7_task2.cpp -o lab7_task2
 */

#include <iostream>
#include <vector>

// Searches data for key. Returns the index of the first match, or -1 if absent.
int linearSearch(const std::vector<int>& data, int key) {
    for (std::size_t i = 0; i < data.size(); ++i) {
        if (data[i] == key) return static_cast<int>(i);
    }
    return -1;
}

int main() {
    const std::vector<int> data{12, 7, 25, 3, 18, 9};
    std::cout << "Array: 12 7 25 3 18 9\nEnter key to search: ";
    int key{};
    if (!(std::cin >> key)) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    const int idx = linearSearch(data, key);
    if (idx == -1) std::cout << key << " not found (-1)\n";
    else std::cout << key << " found at index " << idx << "\n";
    return 0;
}
