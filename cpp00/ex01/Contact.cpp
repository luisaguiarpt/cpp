#include "Contact.hpp"
# include <iostream>
# include <iomanip>

Contact::Contact() {}

Contact::~Contact() {}

bool Contact::setContact() {
	std::string	firstName, lastName, nickname, phoneNumber, darkestSecret;

	while (true) {
		std::cout << "Please input the first name: " << std::flush;
		if (!std::getline(std::cin, firstName))
			return false;
		if (firstName.empty())
			std::cout << "> A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	while (true) {
		std::cout << "Please input the last name: " << std::flush;
		if (!std::getline(std::cin, lastName))
			return false;
		if (lastName.empty())
			std::cout << "> A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	while (true) {
		std::cout << "Please input the nickname: " << std::flush;
		if (!std::getline(std::cin, nickname))
			return false;
		if (nickname.empty())
			std::cout << "> A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	while (true) {
		std::cout << "Please input the phone number: " << std::flush;
		if (!std::getline(std::cin, phoneNumber))
			return false;
		if (phoneNumber.empty())
			std::cout << "> A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	while (true) {
		std::cout << "Please input the darkest secret: " << std::flush;
		if (!std::getline(std::cin, darkestSecret))
			return false;
		if (darkestSecret.empty())
			std::cout << "> A contact can't have empty fields. Please try again." << std::endl;
		else
			break;
	}

	this->_firstName = firstName;
	this->_lastName = lastName;
	this->_nickname = nickname;
	this->_phoneNumber = phoneNumber;
	this->_darkestSecret = darkestSecret;

	std::cout << "> Contact added!\n" << std::endl;
	return true;
}

void Contact::printField(std::string field, bool limit) const {
	std::string	str;

	if (field == "firstName")
		str = this->_firstName;
	else if (field == "lastName")
		str = this->_lastName;
	else if (field == "nickname")
		str = this->_nickname;
	else if (field == "phoneNumber")
		str = this->_phoneNumber;
	else
		str = this->_darkestSecret;

	if (limit) {
		str.resize(10, ' ');
		str.replace(9, 1, ".");
	}

	std::cout << str << std::flush;
}

void Contact::printRow(int i) const {
	std::cout << "|         " << i << "|" << std::flush;
	std::cout << std::setw(10);
	if (this->_firstName.size() > 10)
		this->printField("firstName", true);
	else
		std::cout << this->_firstName;
	std::cout << "|";
	std::cout << std::setw(10);
	if (this->_lastName.size() > 10)
		this->printField("lastName", true);
	else
		std::cout << this->_lastName;
	std::cout << "|";
	std::cout << std::setw(10);
	if (this->_nickname.size() > 10)
		this->printField("nickname", true);
	else
		std::cout << this->_nickname;
	std::cout << "|" << std::endl;
}

void Contact::printContact() const {
	std::cout << this->_firstName << '\n';
	std::cout << this->_lastName << '\n';
	std::cout << this->_nickname << '\n';
	std::cout << this->_phoneNumber << '\n';
	std::cout << this->_darkestSecret << '\n' << std::endl;
}

bool Contact::isEmpty() const {
	if (this->_firstName.empty())
		return (true);
	return (false);
}
