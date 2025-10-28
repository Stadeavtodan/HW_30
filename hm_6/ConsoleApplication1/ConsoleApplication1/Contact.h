#pragma once
#include <iostream>
#include <string>
using namespace std;

class Contact
{
protected:
	string name;
	string phoneNumber;

public:
	Contact();
	Contact(string name, string phoneNumber);

	string getName()const;

	virtual void showInfo()const;
	virtual void edit();
};