#pragma once
#include <iostream>
#include <string>
#include "Passport.h"
using namespace std;

class Visa
{
protected:
	string country;
	string dov;
	string dcv;
public:
	Visa();
	Visa(string country, string dov, string dcv);
	string getCountry()const;
	string getDov()const;
	string getDcv()const;

	void showInfo()const;

};

