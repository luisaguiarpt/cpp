#include "PhoneBook.hpp"
#include <cctype>

PhoneBook::PhoneBook() { _count = 0; }

PhoneBook::~PhoneBook() {}

bool	PhoneBook::add() {
	if (!this->_contacts[this->_count % 8].setContact()) {
		std::cout << "> No contact was added." << std::endl;
		return false;
	}
	else
		this->_count++;
	return true;
}

void	PhoneBook::printList() const {
	if (this->_count == 0) {
		std::cout << "> No contacts in Phone Book.\n" << std::endl;
		return ;
	}

	int listIndex;
	if (this->_count < 8)
		listIndex = this->_count;
	else
		listIndex = 8;

	std::cout << "|  INDEX   |   NAME   | SURNAME  | NICKNAME |" << std::endl;
	for (int i = 0; i < listIndex; i++)
		this->_contacts[i].printRow(i);
	std::cout << "\nChoose contact by index: " << std::flush;

	std::string	tmp;
	std::getline(std::cin, tmp);
	if (tmp.size() == 1 && std::isdigit((unsigned char)tmp[0]) && (unsigned char)tmp[0] - '0' < 8) {
		int idx = (unsigned char)tmp[0] - '0';
		if (!this->_contacts[idx].isEmpty())
			this->_contacts[idx].printContact();
		else
			std::cout << "> Please provide a valid index number.\n" << std::endl;
	}
	else {
		std::cout << "> Please provide a valid index number.\n" << std::endl;
	}
	return ;
}
