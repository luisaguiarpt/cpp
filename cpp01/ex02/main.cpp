#include <string>
#include <iostream>

int	main(void) {
	std::string	stringSTR = "HI THIS IS BRAIN";
	std::string*	stringPTR = &stringSTR;
	std::string&	stringREF = stringSTR;

	std::cout << "Memory addresses:" << std::endl;
	std::cout << " - &stringSTR: " << &stringSTR << std::endl;
	std::cout << " -  stringPTR: " << stringPTR << std::endl;
	std::cout << " - &stringREF: " << &stringREF << std::endl;

	std::cout << "\nValues:" << std::endl;
	std::cout << " -  stringSTR: " << stringSTR << std::endl;
	std::cout << " - *stringPTR: " << *stringPTR << std::endl;
	std::cout << " -  stringREF: " << stringREF << std::endl;
}
