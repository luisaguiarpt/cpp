#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <iostream>
# include <string>
# include <iomanip>
# include <algorithm>

class Contact {
	private:
		std::string	_firstName;
		std::string	_lastName;
		std::string	_nickname;
		std::string	_phoneNumber;
		std::string	_darkestSecret;

	public:
		Contact() {}
		~Contact() {}
		bool	setContact(); 
		void	printField(std::string field, bool limit);
		void	printRow(int i);
		void	printContact();
		bool	isEmpty();
};

#endif

