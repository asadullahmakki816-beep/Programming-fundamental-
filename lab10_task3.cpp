/*
 * CS-303 Programming Fundamentals - Lab 10: Records: Structures and Arrays of Structures
 * Task 3
 *
 * QUESTION:
 * Define a nested structure for date of registration and print farmers registered in 2026.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab10_task3.cpp -o lab10_task3
 */
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

struct Date {
    int day;
    int month;
    int year;
};

struct Farmer {
    int id;
    std::string name;
    std::string district;
    double acres;
    Date registered;
};

// Sample records used by every task of this lab.
std::vector<Farmer> sampleFarmers() {
    return {{1, "Ahmed", "Multan", 12.5, {5, 3, 2025}},   {2, "Sana", "Vehari", 4.0, {14, 1, 2026}},
            {3, "Bilal", "Lodhran", 25.0, {2, 6, 2026}},  {4, "Hina", "Multan", 8.75, {20, 11, 2024}},
            {5, "Usman", "Khanewal", 16.0, {9, 9, 2026}}};
}

void printFarmer(const Farmer& f) {
    std::cout << std::setw(4) << f.id << std::setw(10) << f.name << std::setw(10) << f.district << std::setw(8)
              << f.acres << std::setw(6) << f.registered.day << '/' << f.registered.month << '/' << f.registered.year << "\n";
}

int main() {
    constexpr int kYear = 2026;
    const auto farmers = sampleFarmers();
    std::cout << "Farmers registered in " << kYear << ":\n";
    int count = 0;
    for (const auto& f : farmers) {
        if (f.registered.year == kYear) {
            printFarmer(f);
            ++count;
        }
    }
    if (count == 0) std::cout << "(none)\n";
    return 0;
}
