#include <iostream>
using namespace std;

int main() {
    int num;
cout << "Enter numbers (-1 to stop): ";
while (true ){
	cin >> num;
	if ( num<0){
		cout <<" You enter the negative number ";
	
	break;
	}
}
cout << " Enter the number "<<num;
return 0;
}
