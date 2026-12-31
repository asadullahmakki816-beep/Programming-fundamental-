/*
 * CS-303 Programming Fundamentals - Lab 12: Testing and Debugging; Integrated Problem Solving
 * Task 2
 *
 * QUESTION:
 * Write at least ten test cases for the grade function, including boundaries.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab12_task2.cpp -o lab12_task2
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

int main() {
    assert(gradePoints(100) == 4);  // maximum
    assert(gradePoints(85) == 4);   // upper class
    assert(gradePoints(80) == 4);   // boundary
    assert(gradePoints(79) == 3);   // just below boundary
    assert(gradePoints(70) == 3);   // boundary
    assert(gradePoints(69) == 2);   // just below boundary
    assert(gradePoints(60) == 2);   // boundary
    assert(gradePoints(59) == 1);   // just below boundary
    assert(gradePoints(50) == 1);   // boundary
    assert(gradePoints(49) == 0);   // just below boundary
    assert(gradePoints(0) == 0);    // minimum
    assert(gradePoints(-1) == -1);  // invalid: below range
    assert(gradePoints(101) == -1); // invalid: above range
    std::cout << "All 13 grade tests passed\n";
    return 0;
}
