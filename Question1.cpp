#include <iostream>
using namespace std;
int main (){
	float pf;
	cout << "Enter power factor: ";
	cin >> pf;
	if (pf < 0 || pf > 1){
		cout << "Invalid power factor";
	}
	else if (pf >= 0.00 && pf <= 0.50){
		cout << "Poor power factor";
	}
	else if (pf >= 0.51 && pf <= 0.00){
		cout << "Fair power factor";
	}
	else if (pf >= 0.81 && pf <=0.95){
		cout << "Good power factor";
	}
	else {
		cout << "Excellent power factor";
	}
	
	return 0;
}
