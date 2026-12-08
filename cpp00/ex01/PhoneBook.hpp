#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <iostream>
# include <string>
# include "Contact.hpp"

class PhoneBook {
	private: 
		Contact	_contacts[8];
		int		_count;

	public:
		PhoneBook();
		~PhoneBook();
		bool	add();
		void	printList() const;
};

#endif
