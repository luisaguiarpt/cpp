#include "Harl.hpp"
#include <string>
#include <iostream>

int	main(void) {
	Harl	bot;

	bot.complain("DEBUG");
	std::cout << "\n" << std::endl;
	bot.complain("INFO");
	std::cout << "\n" << std::endl;
	bot.complain("WARNING");
	std::cout << "\n" << std::endl;
	bot.complain("ERROR");
	std::cout << "\n" << std::endl;
	bot.complain("LOVE");
}
