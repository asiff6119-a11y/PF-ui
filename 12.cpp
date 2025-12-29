//Write a function that takes an array and prints all elements.
#include <iostream>
using namespace std;
int name(int arr[],int size ){
	for (int i=0; i<size;i++) {
		cout << arr[i] <<" ";
	}
	cout <<endl;
}
int main (){
	int n ;
	cout << " Enter the number ";
	cin >> n ;
	int arr[n];
	for (int i=0; i<n; i++) {
		cin >> arr[i];
	}
	name(arr,n);
	return 0;
}
