#include "Contact.hpp"

Contact::Contact() {}

Contact::~Contact() {}

bool setContact(string firstName, string lastName, string nickname, string phoneNumber, string darkestSecret) {
	std::string	firstName, lastName, nickname, phoneNumber, darkestSecret;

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

	if (this->setContact(firstName, lastName, nickname, phoneNumber, darkestSecret) == false)
		this->~Contact();
}

std::string Contact::printRow() {
	std::cout << this->_firstName << std:endl;
}
