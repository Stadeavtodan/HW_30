#include "Colega.h"

Colega::Colega()
{
	companyName = "undefined";
	fax = 0000000000000;
}

Colega::Colega(string name, string phoneNumber, string address, string companyName, long int fax)
	:Person(name, phoneNumber, address)
{
	this->companyName = companyName;
	this->fax = fax;
}

void Colega::showInfo() const
{
	cout << "Name: " << name << endl;
	cout << "Phone number: " << phoneNumber << endl;
	cout << "Address: " << address << endl;
	cout << "Company name: " << companyName << endl;
	cout << "Fax: " << fax << "\n\n";
}

void Colega::edit()
{
	cout << "Enter new name: ";
	cin >> name;
	cout << "Enter new phone: ";
	cin >> phoneNumber;
	cout << "Address: ";
	cin >> address;
	cout << "Company name: ";
	cin >> companyName;
	cout << "Fax: ";
	cin >> fax;
}