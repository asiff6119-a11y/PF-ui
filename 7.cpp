//Write a program to reverse a number using a while loop.
#include <iostream>
using namespace std;

int main() {
    int num, reversed = 0;
    
    cout << "Enter a number to reverse: ";
    cin >> num;

    int original = num;  // store original number for display

    while (num != 0) {
        int digit = num % 10;      // get last digit
        reversed = reversed * 10 + digit; // add digit to reversed
        num = num / 10;            // remove last digit
    }

    cout << "The reverse of " << original << " is " << reversed << endl;

    return 0;
}

