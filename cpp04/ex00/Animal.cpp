#include "Animal.hpp"
#include <string>
#include <iostream>

Animal::Animal() {
	std::cout << I_GREY << "Animal default constructor called" << RESET << std::endl;
}

Animal::Animal(const Animal& other) {
	std::cout << I_GREY << "Animal copy constructor called" << RESET << std::endl;

	_type = other._type;
}

Animal&	Animal::operator=(const Animal& other) {
	std::cout << I_GREY << "Animal copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "Animal instance attempted self-assignment" << std::endl;
	_type = other._type;
	return (*this);
}

Animal::~Animal() {
	std::cout << I_GREY << "Animal destructor called" << RESET << std::endl;
}

void	Animal::makeSound() {
	std::cout << "*animal sound*" << std::endl;
}
