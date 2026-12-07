//Write a function that returns both quotient and remainder through reference parameters.

#include <iostream>
using namespace std;

void divide(int a, int b, int &quotient, int &remainder) {

    quotient = a / b;
    remainder = a % b;

}

int main() {

    int num1 = 17;
    int num2 = 5;

    int q, r;

    if (num2 == 0) {
        cout << "Division by zero is not allowed.";
        return 0;
    }

    divide(num1, num2, q, r);

    cout << "Quotient: " << q << endl;
    cout << "Remainder: " << r << endl;

    return 0;
}

