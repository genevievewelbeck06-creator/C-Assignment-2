#include <iostream>
using namespace std;
int main (){
	int choice; 
	double PT, ST, PV, SV;
	
	cout << "1. Turns Ratio\n";
	cout << "2. Secondary Voltage\n";
	cout << "3. Primary voltage\n";
	
	cout << "Enter your choice; ";
	cin >> choice;
	
	switch (choice)
	{
		case 1:
			cout << "Primary Turns: ";
			cin >> PT; 
			cout << "Secondary Turns: ";
			cin >> ST;
			cout << "Turns Ratio = " << PT / ST;
			break;
		case 2:
			cout << "Primary Turns: ";
			cin >> PT; 
			cout << "Secondary Turns: ";
			cin >> ST;
			cout << "Turns Ratio = " << PT / ST;
			break;
		case 3:
			cout << "Primary Turns: ";
			cin >> PT; 
			cout << "Secondary Turns: ";
			cin >> ST;
			cout << "Turns Ratio = " << PT / ST;
			break;
		default:
			cout << "Invalid choice.";
	}
	return 0;
}
