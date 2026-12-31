#include "AAnimal.hpp"
#include <string>
#include <iostream>

AAnimal::AAnimal() {
	std::cout << I_GREY << "AAnimal default constructor called" << RESET << std::endl;

	type = "AAnimal";
}

AAnimal::AAnimal(const AAnimal& other) {
	std::cout << I_GREY << "AAnimal copy constructor called" << RESET << std::endl;

	type = other.type;
}

AAnimal&	AAnimal::operator=(const AAnimal& other) {
	std::cout << I_GREY << "AAnimal copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "AAnimal instance attempted self-assignment" << std::endl;
	type = other.type;
	return (*this);
}

AAnimal::~AAnimal() {
	std::cout << I_GREY << "AAnimal destructor called" << RESET << std::endl;
}

std::string	AAnimal::getType() const {
	return (type);
}
