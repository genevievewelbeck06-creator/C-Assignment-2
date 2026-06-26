#include <iostream>
using namespace std;
int main (){
	double power, time, energy, total = 0;
	for(int i = 1; i <= 8; i++)
	{
		cout << "Power (W): ";
		cin >> power;
		
		cout << "Time (h): ";
		cin >> time;
		
		energy = power * time;
		total += energy; 
	}
	cout << "Total Energy = " << total << "wh";
	
	return 0;
}
