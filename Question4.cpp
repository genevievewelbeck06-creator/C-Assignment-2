#include <iostream>
using namespace std;
int main (){
	int choice;
	cout << "Fuse Selection Menu\n";
	cout << "1. 5 A Fuse\n";
	cout << "2. 10 A Fuse\n";
	cout << "3. 13 A Fuse\n";
	cout << "4. 20 A Fuse\n";
	cout << "5. 32 A Fuse\n";
	
	cout << "Enter your choice; ";
	cin >> choice;
	
	switch (choice)
	{
		case 1:
			cout << "5 A Fuse - Small lighting circuits.";
			break;
		case 2:
			cout << "10 A Fuse - Lighting and small application.";
			break;
		case 3:
			cout << "13 A Fuse - Household socket outlets.";
			break;
		case 4:
			cout << "20 A Fuse - Water heater and air conditioners.";
			break;
		case 5:
			cout << "32 A Fuse - Electric cooker and heavy loads.";
			break;
		default:
			cout << "Invalid selection.";
	}
	return 0;
}
