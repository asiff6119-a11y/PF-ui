//Write a program to count positive and negative numbers in an array.
#include <iostream>
using namespace std;
int main () { 
int arr[5];int count =0 ;
int negcount =0 ;
int countzero=0;
cout <<" Enter the number";
for (int i=0;i<5;i++) {
	cin >>arr[i];
}
for (int i=0;i<5;i++) {
if ( arr[i] >0){
count ++;
}
 else if  (arr[i]<0){
	negcount++;
}
else if  ( arr[i]== 0 ) {
	countzero++;
}
}
//	count += num;
cout << " The total os negative is "<<negcount <<endl;
cout << "the totl of positive  "<<count<<endl  ;
cout <<" The total negative number is "<<countzero;
return 0;
}
