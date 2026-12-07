#include "PhoneBook.hpp"

PhoneBook::PhoneBook() { _lastAdded = -1; }

PhoneBook::~PhoneBook() {}

void PhoneBook::add() {

	if (this->_lastAdded < 7)
		this->_lastAdded++;
	else
		this->_lastAdded = 0;

	this->_contacts[this->_lastAdded].setContact();
}

void	PhoneBook::printList() {
	if (this->_lastAdded == -1) {
		std::cout << "> No contacts in Phone Book.\n" << std::endl;
		return ;
	}

	std::cout << "|  INDEX   |   NAME   | SURNAME  | NICKNAME |" << std::endl;
	for (int i = 0; i <= this->_lastAdded; i++)
		this->_contacts[i].printRow(i);
	std::cout << "\nChoose contact by index: " << std::flush;

	std::string	tmp;
	std::getline(std::cin, tmp);
	if (tmp.size() != 1 && (unsigned char)tmp[0] > this->_lastAdded)
		std::cout << "> Please provide a valid index number.\n" << std::endl;
	else {
		std::cout << "\n\nDEBUG\n\nInput index: [" << tmp << "]" << std::endl;
		unsigned char i = static_cast<unsigned char>(tmp.at(0));
		this->_contacts[i].printContact();
	}
	return ;
}
