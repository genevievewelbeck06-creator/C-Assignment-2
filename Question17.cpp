#include <iostream>
using namespace std;
int main (){
	double resistance;
	for(int i = 1; i <= 10; i++)
	{
		cout << "Reading " << i << ": ";
		cin >> resistance;
		if(resistance < 1)
		{
		cout << "Insultation failure detected. Test stopped.";
		break;
		}
		else 
		{
			cout << "Insulation reading accepable." << endl;
			
		}
	}
	
	return 0;
}

