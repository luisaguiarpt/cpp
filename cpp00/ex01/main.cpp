#include "PhoneBook.hpp"
#include "Contact.hpp"

int	main(void)
{
	PhoneBook	p;
	std::string		command;

	std::cout << "Welcome to your AWESOME Phone Book! \n(Available commands: ADD, SEARCH, EXIT) \n" << std::endl;
	std::cout << "Please input a command: " << std::flush;
	while (true)
	{
		if (!std::getline(std::cin, command)) {
			std::cout << std::endl;
			return 0;
		}
		if (std::cin.eof())
			continue;
		if (command == "ADD") {
			if (!p.add())
				return 1;
		}
		else if (command == "SEARCH") {
			p.printList();
		}
		else if (command == "EXIT") {
			std::cout << "> Bye! Everything is lost. Forever..." << '\n' << std::flush;
			return 0;
		}
		std::cout << "Please input a command: " << std::flush;
	}
	return 0;
}
