#include "PhoneBook.hpp"

PhoneBook::PhoneBook() { _lastAdded = 0; }

PhoneBook::~PhoneBook() {}

int PhoneBook::add() {
	std::string	firstName, lastName, nickname, phoneNumber, darkestSecret;
	int		i = 0;

	std::cout << "Please input the first name: " << std::endl;
	while (std::cin.eof() == false) {
		std::getline(std::cin, firstName);
		if (firstName.empty())
			std::cout << "A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	std::cout << "Please input the last name: " << std::endl;
	while (std::cin.eof() == false) {
		std::getline(std::cin, lastName);
		if (lastName.empty())
			std::cout << "A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	std::cout << "Please input the nickname: " << std::endl;
	while (std::cin.eof() == false) {
		std::getline(std::cin, nickname);
		if (nickname.empty())
			std::cout << "A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	std::cout << "Please input the phone number: " << std::endl;
	while (std::cin.eof() == false) {
		std::getline(std::cin, phoneNumber);
		if (phoneNumber.empty())
			std::cout << "A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	std::cout << "Please input the darkest secret: " << std::endl;
	while (std::cin.eof() == false) {
		std::getline(std::cin, darkestSecret);
		if (darkestSecret.empty())
			std::cout << "A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	if (this->_lastAdded < 7)
		i = this->_lastAdded + 1;
	else
		i = 0;

	Contact this._contacts[i];
	if (this->_contacts[i].setContact(firstName, lastName, nickname, phoneNumber, darkestSecret) == false)
		this->contacts[i].~Contact();
	return i;
}

string PhoneBook::getList() {
	for (i = 0; i < 8; i++)
	{
		std::cout << this->_contacts[i]._firstName << std::endl;
	}
}
