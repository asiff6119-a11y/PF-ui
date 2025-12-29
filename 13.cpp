//#include <iostream>
//using namespace std;
//int
#include <iostream>
using namespace std;

// Function to print Fibonacci series
void printFibonacci(int n) {
    int a = 0, b = 1;
    if (n >= 1) cout << a << " ";
    if (n >= 2) cout << b << " ";

    for (int i = 3; i <= n; i++) {
        int next = a + b;
        cout << next << " ";
        a = b;
        b = next;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of terms for Fibonacci series: ";
    cin >> n;

    printFibonacci(n);

    return 0;
}

