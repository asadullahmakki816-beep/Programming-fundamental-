/*
 * CS-303 Programming Fundamentals - Lab 12: Testing and Debugging; Integrated Problem Solving
 * Task 4
 *
 * QUESTION:
 * Refactor the program into functions and show that all tests still pass.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab12_task4.cpp -o lab12_task4
 */

// Grade points: 80-100 -> 4, 70-79 -> 3, 60-69 -> 2, 50-59 -> 1, 0-49 -> 0.
// Marks outside 0..100 return -1 (invalid).
int gradePoints(int marks) {
    if (marks < 0 || marks > 100) return -1;
    if (marks >= 80) return 4;
    if (marks >= 70) return 3;
    if (marks >= 60) return 2;
    if (marks >= 50) return 1;
    return 0;
}

#include <cassert>
#include <iostream>
#include <vector>

// Returns the average of marks (0 for an empty list).
double average(const std::vector<int>& marks) {
    if (marks.empty()) return 0.0;
    double total = 0;
    for (int m : marks) total += m;
    return total / marks.size();
}

// Returns the index of the highest mark; marks must not be empty.
std::size_t indexOfHighest(const std::vector<int>& marks) {
    std::size_t best = 0;
    for (std::size_t i = 1; i < marks.size(); ++i)
        if (marks[i] > marks[best]) best = i;
    return best;
}

// Prints one student's result line.
void printResult(std::size_t index, int marks) {
    std::cout << "Student " << index + 1 << ": " << marks << " marks, grade points " << gradePoints(marks) << "\n";
}

// Runs every test; asserts abort the program if any fails.
void runTests() {
    assert(gradePoints(85) == 4);
    assert(gradePoints(50) == 1);
    assert(gradePoints(49) == 0);
    assert(gradePoints(100) == 4);
    assert(gradePoints(-5) == -1);
    assert(average({}) == 0.0);
    assert(average({3, 4}) == 3.5);
    assert(indexOfHighest({10, 90, 40}) == 1);
    std::cout << "All tests passed\n";
}

int main() {
    runTests();
    const std::vector<int> marks{45, 78, 62, 90, 55};
    for (std::size_t i = 0; i < marks.size(); ++i) printResult(i, marks[i]);
    std::cout << "Average: " << average(marks) << ", top student: " << indexOfHighest(marks) + 1 << "\n";
    return 0;
}
