#pragma once
#include "Contact.h"
#include "Person.h"
#include "Friend.h"
#include "Colega.h"
#include <vector>

class VectorCont
{
private:
	vector<Contact*> contacts;

public:
	VectorCont();
	~VectorCont();

	void addContact(Contact* c);
	void deleteContact(int index);
	void editContact(int index);
	void searchByName(string& name);
};

