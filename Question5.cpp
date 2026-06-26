#include <iostream>
using namespace std;
int main (){
	int choice;
	double value

	cout << "Measurement Conversion Menu\n ";
	cout << "1. Volts to Millivolts\n ";
	cout << "2. Amperes to Milliamperes\n ";
	cout << "3. Kilowatts to Watts\n ";
	cout << "4. ohms to Kilo-ohms\n ";
	
	cout << "Enter your choice; ";
	cin >> choice;
	
	switch (choice)
	{
		case 1:
			cout << "Result = " << value * 1000 << "mV";
			break;
		case 2:
			cout << "Result = " << value * 1000 << "mA";
			break;
		case 3:
			cout << "Result = " << value * 1000 << "W";
			break;
		case 4:
			cout << "Result = " << value * 1000 << "kOhms";
			break;
		default:
			cout << "Invalid choice.";
	}
	return 0;
}
