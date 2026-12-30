#include "Cat.hpp"
#include <string>
#include <iostream>

Cat::Cat() : Animal() {
	std::cout << I_GREY << "Cat default constructor called" << RESET << std::endl;

	type = "Cat";
}

Cat::Cat(const Cat& other) : Animal(other) {
	std::cout << I_GREY << "Cat copy constructor called" << RESET << std::endl;

	type = other.type;
}

Cat::~Cat() {
	std::cout << I_GREY << "Cat destructor called" << RESET << std::endl;
}

Cat&	Cat::operator=(const Cat& other) {
	std::cout << I_GREY << "Cat copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "Cat attempted self-assignment" << std::endl;
	else
		Animal::operator=(other);
	return (*this);
}

void	Cat::makeSound() const {
	std::cout << B_GREEN << type << RESET << ": \"prrrrr..\"" << std::endl;
}
