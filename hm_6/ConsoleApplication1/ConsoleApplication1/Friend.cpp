#include "Friend.h"

Friend::Friend()
{
	birthDate = "01.01.0000";
}

Friend::Friend(string name, string phoneNumber, string address, string birthDate)
	:Person(name, phoneNumber, address)
{
	this->birthDate = birthDate;
}

void Friend::showInfo() const
{
	cout << "Name: " << name << endl;
	cout << "Phone number: " << phoneNumber << endl;
	cout << "Address: " << address << endl;
	cout << "Birth date: " << birthDate << "\n\n";
}

void Friend::edit()
{
	cout << "Enter new name: ";
	cin >> name;
	cout << "Enter new phone: ";
	cin >> phoneNumber;
	cout << "Address: ";
	cin >> address;
	cout << "Birth date: ";
	cin >> birthDate;
}