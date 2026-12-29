#include "Animal.hpp"
#include <string>
#include <iostream>

Animal::Animal() {
	std::cout << I_GREY << "Animal default constructor called" << RESET << std::endl;

	type = "Animal";
}

Animal::Animal(const Animal& other) {
	std::cout << I_GREY << "Animal copy constructor called" << RESET << std::endl;

	type = other.type;
}

Animal&	Animal::operator=(const Animal& other) {
	std::cout << I_GREY << "Animal copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "Animal instance attempted self-assignment" << std::endl;
	type = other.type;
	return (*this);
}

Animal::~Animal() {
	std::cout << I_GREY << "Animal destructor called" << RESET << std::endl;
}

std::string	Animal::getType() const {
	return (type);
}

void	Animal::makeSound() const {
	std::cout << "*animal sound*" << std::endl;
}
