//Write a program to find the largest number in an array.
#include <iostream>
using namespace std;
int main () { 
//int arr[5] = {10,30,45,0,14};
int arr[5];
cout <<"Enter the number ";
for (int i=0; i<5;i++) {
	cin>> arr[i];
}
 int max = arr[0];
for (int i=0; i<5;i++) {
if (max<arr[i]) {
	max = arr[i];
}
}
cout << " the maximing number is " <<max <<endl ;
for (int i=0; i<5;i++) {
cout << arr[i] <<"  ";
}
return 0;
}
