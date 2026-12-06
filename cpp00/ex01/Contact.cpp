#include "Contact.hpp"

Contact::Contact();

Contact::~Contact();

bool setContact(string firstName, string lastName, string nickname, string phoneNumber, string darkestSecret) {
	if (firstName.empty() == true or lastName.empty() == true or nickname.empty() == true or phoneNumber.empty() == true or darkestSecret.empty() == true)
		return false;
	else {
		_firstName = firstName;
		_lastName = lastName;
		_nickname = nickname;
		_phoneNumber = phoneNumber;
		_darkestSecret = darkestSecret;
		return true;
	}
}

Contact Contact::getContact() {return Contact};
