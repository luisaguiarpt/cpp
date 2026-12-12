#include "check_file.hpp"
#include <ifstream>
#include <iostream>

bool	open_file(std::ifstream& file) {
	if (!file.is_open()) {
		std::cout << "Couldn't open file." << std::endl;
		return false;
	}
}
