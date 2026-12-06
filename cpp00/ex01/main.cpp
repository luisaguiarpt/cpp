#include "PhoneBook.hpp"
#include "Contact.hpp"

int	main(void)
{
	PhoneBook	p;
	std::string		command;

	while (std::getline(std::cin, command))
	{
		if (std::cin.eof())
			continue;
		if (command == "ADD")
			p.add();
		else if (command == "SEARCH")
			p.printList();
		else if (command == "EXIT")
			break;
	}
	return 0;
}
