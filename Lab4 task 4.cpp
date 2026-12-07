//Number guessing game with at most seven attempts
#include <iostream>
using namespace std;

int main() {
    int secretNumber = 47;
    int guess;
    bool correct = false;

    for (int attempt = 1; attempt <= 7; attempt++) {

        cout << "Attempt " << attempt << "/7: ";
        cin >> guess;

        if (guess == secretNumber) {
            cout << "Congratulations! Correct guess.\n";
            correct = true;
            break;
        }
        else if (guess < secretNumber) {
            cout << "Too low!\n";
        }
        else {
            cout << "Too high!\n";
        }
    }

    if (!correct) {
        cout << "Game over! Number was " << secretNumber;
    }

    return 0;
}

