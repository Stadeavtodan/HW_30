#include "VectorCont.h"

VectorCont::VectorCont()
{
}

VectorCont::~VectorCont()
{
	for (auto c : contacts)
		delete c;
	contacts.clear();
}

void VectorCont::addContact(Contact* c)
{
	contacts.push_back(c);
	cout << "Added";
}

void VectorCont::deleteContact(int index)
{
	if (index < 1 || index > contacts.size()) {
		cout << "Incorrect index\n";
		return;
	}
	delete contacts[index - 1];
	contacts.erase(contacts.begin() + index - 1);
	cout << "deleted";
}

void VectorCont::editContact(int index)
{
	if (index < 1 || index > contacts.size()) {
		cout << "Incorrect index\n";
		return;
	}
	contacts[index - 1]->edit();
	cout << "Edited";
}

void VectorCont::searchByName(string& name)
{
	bool found = false;
	for (auto c : contacts) {
		if (c->getName() == name) {
			c->showInfo();
			found = true;
		}
	}
	if (!found)
		cout << "Not found";
}
