/*
 * CS-303 Programming Fundamentals - Lab 11: File Input and Output
 * Task 2
 *
 * QUESTION:
 * Read a CSV of student marks and write a report file with grades.
 *
 * Build: g++ -std=c++20 -Wall -Wextra lab11_task2.cpp -o lab11_task2
 */

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

// Grade scheme used in this lab: A >= 80, B >= 70, C >= 60, D >= 50, else F.
char gradeFor(double marks) {
    if (marks >= 80) return 'A';
    if (marks >= 70) return 'B';
    if (marks >= 60) return 'C';
    if (marks >= 50) return 'D';
    return 'F';
}

int main() {
    const std::string inPath = "marks.csv", outPath = "grade_report.txt";
    {   // create sample input if it does not exist
        std::ifstream test(inPath);
        if (!test) {
            std::ofstream sample(inPath);
            sample << "101,Ali,85\n102,Sana,72.5\n103,Bilal,49\n104,Hina,abc\n105,Usman,60\n";
        }
    }
    std::ifstream in(inPath);
    std::ofstream out(outPath);
    if (!in || !out) {
        std::cerr << "File error\n";
        return 1;
    }
    out << "Roll,Name,Marks,Grade\n";
    std::string line;
    int lineNo = 0;
    while (std::getline(in, line)) {
        ++lineNo;
        std::stringstream ss(line);
        std::string roll, name, marksText;
        if (!(std::getline(ss, roll, ',') && std::getline(ss, name, ',') && std::getline(ss, marksText))) {
            std::cerr << "Skipping malformed line " << lineNo << "\n";
            continue;
        }
        try {
            const double marks = std::stod(marksText);
            if (marks < 0 || marks > 100) throw std::out_of_range("range");
            out << roll << ',' << name << ',' << marks << ',' << gradeFor(marks) << "\n";
        } catch (const std::exception&) {
            std::cerr << "Skipping line " << lineNo << ": invalid marks\n";
        }
    }
    std::cout << "Report written to " << outPath << "\n";
    return 0;
}
