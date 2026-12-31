#include "WrongAnimal.hpp"
#include <string>
#include <iostream>

WrongAnimal::WrongAnimal() {
	std::cout << I_GREY << "WrongAnimal default constructor called" << RESET << std::endl;
	
	type = "Wrong Animal";
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) {
	std::cout << I_GREY << "WrongAnimal copy constructor called" << RESET << std::endl;

	type = other.type;
}

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& other) {
	std::cout << I_GREY << "WrongAnimal copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "WrongAnimal instance attempted self-assignment" << std::endl;
	type = other.type;
	return (*this);
}

WrongAnimal::~WrongAnimal() {
	std::cout << I_GREY << "WrongAnimal destructor called" << RESET << std::endl;
}

std::string	WrongAnimal::getType() const {
	return (type);
}

void	WrongAnimal::makeSound() const {
	std::cout << "*wrong animal sound*" << std::endl;
}
