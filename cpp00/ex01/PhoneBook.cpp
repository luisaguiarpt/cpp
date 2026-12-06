#include "PhoneBook.hpp"

PhoneBook::PhoneBook() { _lastAdded = 0; }

PhoneBook::~PhoneBook() {}

int PhoneBook::add() {
	int		i = 0;

	if (this->_lastAdded < 7)
		i = this->_lastAdded + 1;
	else
		i = 0;

	this->_contacts[i].setContact();

	return i;
}

void	PhoneBook::printList() {
	for (int i = 0; i < 8; i++)
		this->_contacts[i].printRow();
}
