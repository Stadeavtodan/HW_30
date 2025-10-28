#pragma once
#include "Person.h"
class Friend : public Person
{
protected:
	string birthDate;

public:
	Friend();
	Friend(string name, string phoneNumber, string address, string birthDate);

	void showInfo()const;
	void edit();
};

