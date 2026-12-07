//Write overloaded area() functions for a circle, rectangle and triangle.
#include <iostream>
using namespace std;


double area(double r) {
    return 3.14159 * r * r;
}


int area(int length, int width) {
    return length * width;
}


double area(double base, double height) {
    return 0.5 * base * height;
}

int main() {

    cout << "Circle Area: " << area(5.0) << endl;

    cout << "Rectangle Area: " << area(4, 6) << endl;

    cout << "Triangle Area: " << area(5.0, 4.0) << endl;

    return 0;
}

