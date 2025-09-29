#pragma once
#include <iostream>
#include <string>
using namespace std;

class Passport
{
private:
	string lname;
	string prop;
protected:
	string seria;
	int num;
	string sname;
	string name;
	string datebirth;
	string placebirth;
	string dategivep;
	string vidano;
public:
	Passport();
	Passport(string lname, string prop, string seria, int num, string sname, string name, string datebirth, string placebirth, string dategivep, string vidano);

	string getLname() const;
	string getProp() const;
	string getSeria() const;
	int getNum() const;
	string getSname() const;
	string getName() const;
	string getDatebirth() const;
	string getPlacebirth() const;
	string getDategivep() const;
	string getVidano() const;

	void showInfo()const;





};

