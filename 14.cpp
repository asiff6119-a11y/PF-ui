#include <iostream>
using namespace std;
int factorial(int n) {
    int fact = 1;
    while (n > 0) {
        fact *= n;
        n--;
    }
}
    int main () {
    	int n ;
    	cout <<" Enter the number ";
    	cin >> n;
    	cout << " "<<factorial(n);
    	factorial(n);
    	return 0;
	}
