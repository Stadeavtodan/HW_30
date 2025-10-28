#pragma once
#include "Person.h"
class Colega : public Person
{
protected:
	string companyName;
	long int fax;

public:
	Colega();
	Colega(string name, string phoneNumber, string address, string companyName, long int fax);

	void showInfo()const;
	void edit();
};

