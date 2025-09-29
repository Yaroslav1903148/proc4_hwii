#include "Passport.h"

Passport::Passport()
{
    this->lname = "undef";
    this->prop = "undef";
    this->seria = "undef";
    this->num = 0;
    this->sname = "undef";
    this->name = "undef";
    this->datebirth = "undef";
    this->placebirth = "undef";
    this->dategivep = "undef";
    this->vidano = "undef";
}

Passport::Passport(string lname, string prop, string seria, int num, string sname, string name, string datebirth, string placebirth, string dategivep, string vidano)
{
    this->lname = lname;
    this->prop = prop;
    this->seria = seria;
    this->num = num;
    this->sname = sname;
    this->name = name;
    this->datebirth = datebirth;
    this->placebirth = placebirth;
    this->dategivep = dategivep;
    this->vidano = vidano;

}

string Passport::getLname() const
{
    return lname;
}

string Passport::getProp() const
{
    return prop;
}

string Passport::getSeria() const
{
    return seria;
}

int Passport::getNum() const
{
    return num;
}

string Passport::getSname() const
{
    return sname;
}

string Passport::getName() const
{
    return name;
}

string Passport::getDatebirth() const
{
    return datebirth;
}

string Passport::getPlacebirth() const
{
    return placebirth;
}

string Passport::getDategivep() const
{
    return dategivep;
}

string Passport::getVidano() const
{
    return vidano;
}

void Passport::showInfo() const
{
    cout << "Last Name: " << getLname() << endl;
    cout << "Property: " << getProp() << endl;
    cout << "Series: " << getSeria() << endl;
    cout << "Number: " << getNum() << endl;
    cout << "First Name: " << getSname() << endl;
    cout << "Middle Name: " << getName() << endl;
    cout << "Date of Birth: " << getDatebirth() << endl;
    cout << "Place of Birth: " << getPlacebirth() << endl;
    cout << "Date of Issue: " << getDategivep() << endl;
    cout << "Issued By: " << getVidano() << endl;
}
