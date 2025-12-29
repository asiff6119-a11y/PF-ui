//Write a program to find the sum of digits of a number using a while loop.
#include <iostream>
using namespace std;

int main() {
    int num,sum ;
    cout << "Enter the number ";
    cin >> num;
    
    while ( num>0){
    int lastdig = num%10;
    	num/=10;
    	sum+= lastdig;
	}
	cout << "The sum is  = "<<sum;
	return 0;
}
