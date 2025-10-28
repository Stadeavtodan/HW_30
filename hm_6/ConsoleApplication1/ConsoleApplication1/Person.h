#pragma once
#include "Contact.h"
class Person : public Contact
{
protected:
	string address;

public:
	Person();
	Person(string name, string phoneNumber, string address);
	
	void showInfo()const;
	void edit();
};