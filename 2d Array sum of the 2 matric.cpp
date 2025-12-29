//Write a program to add two matrices.
#include <iostream>
using namespace std;
//int mtric(int )
int main () {
int mrr[3][3];
int sec[3][3];
int allsum[3][3];
int sum =0;
cout <<" Enter the number of matric 1  ";
for (int i=0;i<3;i++) {
	for (int j=0;j<3;j++) {
		cin >> mrr[i][j];
		sum+=mrr[i][j];
		}
}
cout <<" The matric 1 is "<<endl;
for (int i=0;i<3;i++) {
	for (int j=0;j<3;j++) {
	cout <<mrr[i][j]<<"  ";
	}
	cout << endl;
}
cout <<endl;
cout << " Enter the number of matric 2";
for (int i=0;i<3;i++) {
	for (int j=0;j<3;j++) {
		cin >> sec[i][j];
		sum+=sec[i][j];	
	}
}

cout <<  endl;

cout <<" The matric 2 is " <<endl;
for (int i=0;i<3;i++) {
	for (int j=0;j<3;j++) {
	cout <<sec[i][j]<<"  ";
	}
	cout << endl;
}
for (int i=0;i<3;i++) {
	for (int j=0;j<3;j++) {
allsum[i][j] = mrr[i][j] + sec[i][j];
}
cout << endl;
}
cout << "Matrix 1     Matrix 2     Sum"<<endl;
for (int i=0;i<3;i++) { 

	for (int j=0;j<3;j++) 
	cout <<mrr[i][j]<<"  ";
	cout << "  ";
	
	for (int j=0;j<3;j++) 
	cout <<sec[i][j]<<"  ";
	
	cout << "   ";
	
		for (int j=0;j<3;j++)
		cout << allsum [i][j] <<"   ";
		cout <<"  ";
	
cout <<endl;
}
cout <<endl;
cout << sum;
return 0;

}
