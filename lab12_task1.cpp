/*
 * CS-303 Programming Fundamentals - Lab 12: Testing and Debugging; Integrated Problem Solving
 * Task 1
 *
 * QUESTION:
 * Find and fix all five defects in the given program and document them.
 *
 * NOTE: the original buggy program is on the LMS and was not available, so this file contains a
 * typical marks-statistics program with five representative defects already fixed. Replace the
 * defect log below with the lines/symptoms from YOUR LMS program.
 *
 * DEFECT LOG (line area | symptom | cause | fix)
 * 1. loop in average()  | crash / garbage value  | i <= size reads past the end (run-time) | use i < size
 * 2. total variable     | random average         | total not initialised (logic/run-time)   | total = 0
 * 3. empty vector       | division by zero       | no empty check                           | return 0.0 if empty
 * 4. average result     | 66 instead of 66.0     | integer division (logical error)        | cast to double
 * 5. highest()          | wrong for all-negative | best started at 0 (logical error)       | start from marks[0]
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab12_task1.cpp -o lab12_task1
 */

#include <iostream>
#include <vector>

// Marks statistics program (FIXED version).
// Returns the average of marks; 0 for an empty list.
double average(const std::vector<int>& marks) {
    if (marks.empty()) return 0.0;                 // FIX 3
    long total = 0;                                // FIX 2: was uninitialised
    for (std::size_t i = 0; i < marks.size(); ++i) // FIX 1: was i <= size (out of bounds)
        total += marks[i];
    return static_cast<double>(total) / marks.size();  // FIX 4: was integer division
}

// Returns the highest mark; marks must not be empty.
int highest(const std::vector<int>& marks) {
    int best = marks[0];                           // FIX 5: was initialised to 0 (wrong for negatives)
    for (int m : marks)
        if (m > best) best = m;
    return best;
}

int main() {
    const std::vector<int> marks{45, 78, 62, 90, 55};
    std::cout << "Average: " << average(marks) << "\nHighest: " << highest(marks) << "\n";
    return 0;
}
