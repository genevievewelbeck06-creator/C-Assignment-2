#include <iostream>
using namespace std;
int main (){
	double reading, sum = 0, average;
	int cout = 0;
	for(int i = 1; i <= 12; i++)
	{
		cout << "Enter sensor reading " << i << ": "; 
		cin >> reading;
		if(reading == 999)
		{
			continue;
		}
		sum += reading;
		count++;
	}
	if(count > 0)
	{
	average = sum / count;
	cout << "Average of valid readings = " << average;	
	}
	else
	{
		cout << "No valid reading entered.";
	}

	
	
	return 0;
}
