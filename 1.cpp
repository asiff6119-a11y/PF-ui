//Write a program to find the sum of all elements of an array.
#include <iostream>
using namespace std;
int main () {
	int arr[5];
	int sum;
	cout << " Enter the number ";
	for (int i=0; i<=5 ; i++) {
		cin >> arr[i];
		sum += arr[i];
	}
	cout <<" The sum of Five Number is "<< sum;
	return 0;
}
