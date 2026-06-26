#include <iostream>
using namespace std;
int main (){
	float temperature;
	cout << "Enter temperature: ";
	cin >> temperature;
	while (temperature <= 90){
		cout << "Enter temperature: ";
		cin >> temperature;
	}
	cout << "Motor temperature unsafe. stop motor test. ";

	return 0;
}
