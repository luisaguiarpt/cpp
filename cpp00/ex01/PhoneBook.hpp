#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <iostream>
# include <string>
# include "Contact.hpp"

class PhoneBook {
	private: 
		Contact	_contacts[8];
		int		_lastAdded;

	public:
		PhoneBook();
		~PhoneBook();
		int	add();
		std::string getList();
};

#endif
