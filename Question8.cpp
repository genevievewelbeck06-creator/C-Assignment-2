#include <iostream>
using namespace std;
int main (){
	double L1, L2, L3, average;
	for(int i =1; i <= 6; i++)
	{
		cout << "\nset " << i << endl;
		cout << "Line 1: ";
		cin >> L1;
		cout << "Line 2: ";
		cin >> L2;
		cout << "Line 3: ";
		cin >> L3;
		
		average = ( L1 + L2 + L3) / 3;
		cout << "Average Current = " << average << " A " << endl;
		
	}
	
	return 0;
}
