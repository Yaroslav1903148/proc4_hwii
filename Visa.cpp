#include "Visa.h"

Visa::Visa()
{
    country = "undefind";
    dov = "undefind";
    dcv = "undefind";
}

Visa::Visa(string country, string dov, string dcv)
{
    this->country = country;
    this->dov = dov;
    this->dcv = dcv;

}

string Visa::getCountry() const
{
    return country;
}

string Visa::getDov() const
{
    return dov;
}

string Visa::getDcv() const
{
    return dcv;
}

void Visa::showInfo() const
{
    cout << "County: " << country << endl;
    cout << "Date open visa: " << dov << endl;
    cout << "Date close visa: " << dcv << endl;
}
