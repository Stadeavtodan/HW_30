#include "Contact.h"
#include "Person.h"

Contact::Contact()
{
	name = "undefined";
	phoneNumber = "00000000";
}

Contact::Contact(string name, string phoneNumber)
{
	this->name = name;
	this->phoneNumber = phoneNumber;
}

string Contact::getName() const
{
	return name;
}

void Contact::showInfo() const
{
	cout << "Name: " << name << endl;
	cout << "Phone number: " << phoneNumber << "\n\n";
}

void Contact::edit()
{
	cout << "Enter new name: ";
	cin >> name;
	cout << "Enter new phone: ";
	cin >> phoneNumber;
}