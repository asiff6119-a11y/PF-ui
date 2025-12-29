//Write a program to calculate the factorial of a number using a for loop.
#include <iostream>
using namespace std;
int main () {
	int num;
	cout << " The number to find gthe fctoril ";
	cin >>num;
	long long fact=1;
	for (int i=1 ; i<=num; i++) {
		fact*=i;		
	}
	cout <<" The Factoril is "<< fact ;
	return 0;
}
