/*
 * CS-303 Programming Fundamentals - Lab 6: Recursion and Modular Programming
 * Task 2
 *
 * QUESTION:
 * Solve the Tower of Hanoi for n disks and count the moves.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab6_task2.cpp -o lab6_task2
 */

#include <iostream>

// Moves n disks from 'from' to 'to' using 'via'; counts every move.
// Prints each move when printMoves is true. Returns nothing; moves is updated.
void hanoi(int n, char from, char to, char via, long long& moves, bool printMoves) {
    if (n == 0) return;  // base case
    hanoi(n - 1, from, via, to, moves, printMoves);
    ++moves;
    if (printMoves) std::cout << "Move disk " << n << " from " << from << " to " << to << "\n";
    hanoi(n - 1, via, to, from, moves, printMoves);
}

int main() {
    constexpr int kMaxDisks = 25;
    constexpr int kMaxPrintedDisks = 5;
    int n{};
    std::cout << "Number of disks (1-" << kMaxDisks << "): ";
    if (!(std::cin >> n) || n < 1 || n > kMaxDisks) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    long long moves = 0;
    hanoi(n, 'A', 'C', 'B', moves, n <= kMaxPrintedDisks);
    std::cout << "Total moves: " << moves << " (expected 2^n - 1 = " << ((1LL << n) - 1) << ")\n";
    return 0;
}
