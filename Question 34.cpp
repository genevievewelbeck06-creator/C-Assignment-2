#include <iostream>
using namespace std;
int main()
{
    float temp, sum = 0;
    int validCount = 0;
    for(int i = 1; i <= 10; i++)
    {
	    cout << "Enter temperature reading " << i << " Celcius: ";
	    cin >> temp;
	    if(temp < 0)
	    {
		    continue;
	    }
	    sum += temp;
	    validCount++;
    }
    if(validCount > 0)
    {
	    cout << "Average valid temperature = " << sum / validCount << "Celcius"  << endl;
    }
    else
    {
		cout << "No valid temperature readings." << endl;
    }
    return 0;
}
