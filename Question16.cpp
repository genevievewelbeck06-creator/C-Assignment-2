#include <iostream>
using namespace std;
int main (){
	double V, I, R;
	char choice;
	do 
	{
		cout << "Voltage: ";
		cin >> V;
		cout << "Current: ";
		cin >> I;
		
		P = V * I;
		cout << "Power = " << P << "Watts\n";
		cout << "Another calculation? (Y/N): ";
		cin >> choice;
		 
	}while(choice == 'Y' || choice == 'y');
	
	
	return 0;
}
