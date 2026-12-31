/*
 * CS-303 Programming Fundamentals - Lab 9: Pointers and Dynamic Memory
 * Task 4
 *
 * QUESTION:
 * Demonstrate a dangling pointer and explain how to avoid it.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab9_task4.cpp -o lab9_task4
 */

#include <iostream>

int main() {
    int* owner = new int(42);
    int* alias = owner;  // second pointer to the same memory
    std::cout << "Value through alias: " << *alias << "\n";

    delete owner;     // memory is released
    owner = nullptr;  // good: owner can no longer be misused
    // 'alias' now DANGLES: it still holds the old address, but the memory is freed.
    // Dereferencing it (*alias) would be undefined behaviour, so we do NOT do it here.
    std::cout << "owner is " << (owner == nullptr ? "null (safe)" : "valid") << "\n";
    std::cout << "alias still holds a non-null address, but it is dangling.\n";

    alias = nullptr;  // fix: reset every pointer to freed memory

    if (alias == nullptr) std::cout << "alias reset to nullptr; it can now be checked safely.\n";

    std::cout << "\nHow to avoid dangling pointers:\n"
                 "1. Set pointers to nullptr after delete and check before use.\n"
                 "2. Do not keep several raw pointers to one owned object.\n"
                 "3. Prefer std::unique_ptr / std::shared_ptr, which release memory automatically.\n"
                 "4. Never return the address of a local variable.\n";
    return 0;
}
