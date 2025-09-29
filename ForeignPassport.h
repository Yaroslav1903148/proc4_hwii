#pragma once
#include "Passport.h"
#include "Visa.h"
#include <vector>
class ForeignPassport : public Passport 
{
private:
	static vector<Visa> arr;
public:
	ForeignPassport();
	ForeignPassport(string lname, string prop, string seria, int num,string sname, string name, string datebirth,string placebirth, string dategivep, string vidano);
	static void addVisa(const Visa& obj);
	void static showVisa();
	void showInfo()const;
};

