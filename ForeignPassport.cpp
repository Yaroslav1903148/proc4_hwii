#include "ForeignPassport.h"

ForeignPassport::ForeignPassport()
{
	cout << "Name: " << name;
}

ForeignPassport::ForeignPassport(string lname, string prop, string seria, int num, string sname, string name, string datebirth, string placebirth, string dategivep, string vidano)
	:Passport(lname, prop, seria, num, sname, name, datebirth, placebirth, dategivep, vidano)
{
}

void ForeignPassport::addVisa(const Visa& obj)
{
	arr.push_back(obj);
}

void ForeignPassport::showVisa() 
{
	if (arr.empty()) {
		cout << "No visa" << endl;
		return;
	}
	else {
		for (int i = 0; i < arr.size(); i++) {
			arr[i].showInfo();
		}
	}
}





void ForeignPassport::showInfo()const
{
	Passport::showInfo();  
	cout << "==========VISA==========\n";
	showVisa();

}
