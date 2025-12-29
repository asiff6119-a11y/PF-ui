//Write a function to find the largest of three numbers
#include <iostream>
using namespace std;
int three( int a ,int b ,int c){
	if (a>b&a>c)
		cout << "A is greater "<<a;
	
	else if ( b>a&b>c) 
		cout << "B is greater  "<<b;
		else 
		cout << " C is greater "<<c ;
	
}
int main() {
    int a,b,c ;
    cout << " Enter the number ";
    cin >> a>>b >>c;
    three(a,b,c) ;
    return 0;
}
    
