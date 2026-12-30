#include "WrongCat.hpp"
#include <string>
#include <iostream>

WrongCat::WrongCat() : WrongAnimal() {
	std::cout << I_GREY << "WrongCat default constructor called" << RESET << std::endl;

	type = "WrongCat";
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other) {
	std::cout << I_GREY << "WrongCat copy constructor called" << RESET << std::endl;

	type = other.type;
}

WrongCat::~WrongCat() {
	std::cout << I_GREY << "WrongCat destructor called" << RESET << std::endl;
}

WrongCat&	WrongCat::operator=(const WrongCat& other) {
	std::cout << I_GREY << "WrongCat copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "WrongCat attempted self-assignment" << std::endl;
	else
		WrongAnimal::operator=(other);
	return (*this);
}

void	WrongCat::makeSound() const {
	std::cout << B_GREEN << type << RESET << ": \"RAAAAWWWWRRR..\"" << std::endl;
}
