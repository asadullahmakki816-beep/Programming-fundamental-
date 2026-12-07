//Demonstrate variable scope with local and global variable of same name
#include <iostream>
using namespace std;


int number = 100;

void display() {

   
    int number = 50;

    cout << "Local Number: " << number << endl;

    cout << "Global Number: " << ::number << endl;
}

int main() {

    cout << "Global Number in main: " << number << endl;

    display();

    return 0;
}

