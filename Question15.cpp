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
		
		R = V/ I;
		cout << "Resistance = " << R << "Ohms\n";
		cout << "Continue? (Y/N): ";
		cin >> choice;
		 
	}while(choice == 'Y' || choice == 'Y');
	
	
	return 0;
}
