#include "Person.h"

Person::Person()
{
	address = "________ street";
}

Person::Person(string name, string phoneNumber, string address)
	:Contact(name, phoneNumber)
{
	this->address = address;
}

void Person::showInfo() const
{
	cout << "Name: " << name << endl;
	cout << "Phone number: " << phoneNumber << endl;
	cout << "Address: " << address << "\n\n";
}

void Person::edit()
{
	cout << "Enter new name: ";
	cin >> name;
	cout << "Enter new phone: ";
	cin >> phoneNumber;
	cout << "Address: ";
	cin >> address;
}