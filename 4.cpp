//Write a program to replace all negative numbers with 0 in an array.
#include <iostream>
using namespace std;
int main () { 
int num[3];
cout << " Enter the number ";
for (int i=0 ;i<3 ;i++) {
	cin >>num[i];
}

for (int i=0 ;i<3 ;i++) {
if ( num[i] <0 ) {
	 num[i]=0  ;
}
}
cout << " The number negative replace the zeor ";
for (int i=0 ;i<3 ;i++) {
	cout << num[i]<<endl;
}
return 0;
}
