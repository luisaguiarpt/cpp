#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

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
		void	printField(std::string field, bool limit) const;
		void	printRow(int i) const;
		void	printContact() const;
		bool	isEmpty() const;
};

#endif

