//Write a program to print even numbers from an array using a for loop.
#include <iostream>
using namespace std;
int main () {
	int num ;

	cout<<" enter the number ";
	for ( int i=0 ; i<10;i++) {
		cin >> num;
	}
	
	for ( int i =0 ;i<num;i++) {
		if (i %2==0 ){
			cout << i << endl;
		}
	}
	return 0;
}
