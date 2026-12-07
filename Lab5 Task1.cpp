//write funtion isPrime, gcd and Power and test each other with assert


#include <iostream>
#include <cassert>
using namespace std;


bool isPrime(int n) {
    if (n <= 1)
        return false;

    for (int i = 2; i < n; i++) {
        if (n % i == 0)
            return false;
    }

    return true;
}


int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}


int power(int a, int b) {
    int result = 1;

    for (int i = 1; i <= b; i++) {
        result *= a;
    }

    return result;
}

int main() {

    assert(isPrime(7) == true);
    assert(isPrime(8) == false);

    assert(gcd(12, 8) == 4);
    assert(gcd(15, 10) == 5);

    assert(power(2, 3) == 8);
    assert(power(5, 2) == 25);

    cout << "All tests passed!";

    return 0;
}

