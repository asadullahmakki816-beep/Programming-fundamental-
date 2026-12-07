//Compute factorial and sum of digits


#include <iostream>
using namespace std;

int main() {
    int num, factorial = 1;
    int temp, sum = 0;

    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers.";
        return 0;
    }

    
    for (int i = 1; i <= num; i++) {
        factorial = factorial * i;
    }

   
    temp = num;

    while (temp > 0) {
        int digit = temp % 10;
        sum += digit;
        temp /= 10;
    }

    cout << "Factorial: " << factorial << endl;
    cout << "Sum of digits: " << sum << endl;

    return 0;
}

