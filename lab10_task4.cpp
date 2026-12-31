/*
 * CS-303 Programming Fundamentals - Lab 10: Records: Structures and Arrays of Structures
 * Task 4
 *
 * QUESTION:
 * Update a record by ID.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab10_task4.cpp -o lab10_task4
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

// Finds the farmer with the given id. Returns nullptr if not found.
Farmer* findById(std::vector<Farmer>& farmers, int id) {
    for (auto& f : farmers) {
        if (f.id == id) return &f;
    }
    return nullptr;
}

int main() {
    auto farmers = sampleFarmers();
    int id{};
    std::cout << "ID to update: ";
    if (!(std::cin >> id)) {
        std::cerr << "Invalid ID\n";
        return 1;
    }
    Farmer* f = findById(farmers, id);
    if (f == nullptr) {
        std::cout << "No farmer with ID " << id << "\n";
        return 0;
    }
    double acres{};
    std::cout << "New land holding (acres) for " << f->name << ": ";
    if (!(std::cin >> acres) || acres < 0) {
        std::cerr << "Invalid value\n";
        return 1;
    }
    f->acres = acres;
    std::cout << "Updated records:\n";
    for (const auto& x : farmers) printFarmer(x);
    return 0;
}
