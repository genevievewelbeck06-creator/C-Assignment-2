#include <iostream>
#include <string>
using namespace std;
int main (){
	string code;
	int attempt = 1; 
	
	while(attempt <= 3)
	{
		cout << "Enter access code: ";
		cin >> code;
		 if(code == "BEE208")
		 {
		 	cout << "Access granted.";
		 	return 0;
		 }
		 attempt++;
		
	}
	cout << "Access denied. Maximum attempts reached.";
	
	return 0;
}
