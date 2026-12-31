#include "Cat.hpp"
#include <string>
#include <iostream>

Cat::Cat() : AAnimal() {
	std::cout << I_GREY << "Cat default constructor called" << RESET << std::endl;

	type = "Cat";
	_thoughts = new Brain;
}

Cat::Cat(const Cat& other) : AAnimal(other) {
	std::cout << I_GREY << "Cat copy constructor called" << RESET << std::endl;

	_thoughts = new Brain(*other._thoughts);
}

Cat::~Cat() {
	std::cout << I_GREY << "Cat destructor called" << RESET << std::endl;

	delete _thoughts;
}

Cat&	Cat::operator=(const Cat& other) {
	std::cout << I_GREY << "Cat copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "Cat attempted self-assignment" << std::endl;
	else {
		AAnimal::operator=(other);
		*_thoughts = *other._thoughts;
	}
	return (*this);
}

void	Cat::makeSound() const {
	std::cout << B_GREEN << type << RESET << ": \"prrrrr..\"" << std::endl;
}

void	Cat::imagine(int i, std::string idea) {
	_thoughts->setIdea(i, idea);
}

void	Cat::thinkThings(int i) const {
	_thoughts->printIdea(i);
}
