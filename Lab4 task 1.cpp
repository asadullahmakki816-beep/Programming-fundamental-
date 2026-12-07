//Print all prime numbers between 1 and 200
#include <iostream>
using namespace std;

int main() {
    for (int num = 2; num <= 200; num++) {
        bool isPrime = true;

        for (int i = 2; i < num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << num << " ";
        }
    }

    return 0;
}

