#include <string>
#include <iostream>
#include <fstream>
#include "replace.hpp"

int	main(int ac, char **av) {
	if (ac != 4) {
		std::cout << "Usage: <filename> <replace> <with>" << std::endl;
		return 1;
	}

	if ((std::string)av[2] == "") {
		std::cout << "Can't replace empty strings." << std::endl;
		return 1;
	}

	std::string	in_filename = av[1];
	std::string	_replace_ = av[2];
	std::string	_with_ = av[3];

	std::ifstream	in_file(in_filename.c_str());
	if (!in_file.is_open()) {
		std::cout << "Couldn't open file. Check and try again." << std::endl;
		return 1;
	}

	std::string	out_filename = in_filename;
	out_filename += ".replace";

	std::ofstream	out_file(out_filename.c_str());
	if (!out_file.is_open()) {
		std::cout << "Couldn't create new file. Check current directory and try again." << std::endl;
		return 1;
	}

	ft_replace(in_file, out_file, _replace_, _with_);

	return 0;
}
