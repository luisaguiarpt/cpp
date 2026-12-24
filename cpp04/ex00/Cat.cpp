#include "Cat.hpp"
#include <string>
#include <iostream>

Cat::Cat() : Animal() {
	std::cout << I_GREY << "Cat default constructor called" << RESET << std::endl;

	_type = "Cat";
}

Cat::Cat(const Cat& other) : Animal() {
	std::cout << I_GREY << "Cat copy constructor called" << RESET << std::endl;

	_type = other._type;
}

Cat::~Cat() {
	std::cout << I_GREY << "Cat copy assignment operator called" << RESET << std::endl;
}

Cat&	Cat::operator=(const Cat& other) {
	std::cout << I_GREY << "Cat copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "Cat attempted self-assignment" << std::endl;
	_type = other._type;
	return (*this);
}

void	Cat::makeSound() {
	std::cout << B_GREEN << _type << RESET << ": \"prrrrr\"" << std::endl;
}
