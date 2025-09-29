#include <iostream>
#include "Passport.h"
#include "ForeignPassport.h"
#include "Visa.h"

vector<Visa>ForeignPassport::arr;
int main()
{
	
	cout << "\n====================Pasport=========================\n";
	ForeignPassport passport("Doe", "AB123456", "1234", 123456, "John", "Doe", "01-01-1990", "City", "01-01-2020", "Yes");
	passport.showInfo();
	Visa a("USA", "2025-09-12", "2030-09-12");
	cout << "\n------------------------------------------------------------\n";
	passport.addVisa(a);
	cout << "\n++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";
	passport.showVisa();
	cout << "\n++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";
	cout << "\n====================Pasport+Visa=========================\n";
	passport.showInfo();


	
	
}

