#include "Dog.hpp"
#include <string>
#include <iostream>

Dog::Dog() : AAnimal() {
	std::cout << I_GREY << "Dog default constructor called" << RESET << std::endl;

	type = "Dog";
	_thoughts = new Brain;
}

Dog::Dog(const Dog& other) : AAnimal(other) {
	std::cout << I_GREY << "Dog copy constructor called" << RESET << std::endl;

	_thoughts = new Brain(*other._thoughts);
}

Dog::~Dog() {
	std::cout << I_GREY << "Dog destructor called" << RESET << std::endl;

	delete _thoughts;
}

Dog&	Dog::operator=(const Dog& other) {
	std::cout << I_GREY << "Dog copy assignment operator called" << RESET << std::endl;

	if (this == &other)
		std::cout << "Dog attempted self-assignment" << std::endl;
	else {
		AAnimal::operator=(other);
		*_thoughts = *other._thoughts;
	}
	return (*this);
}

void	Dog::makeSound() const {
	std::cout << B_GREEN << type << RESET << ": \"woof!\"" << std::endl;
}

void	Dog::imagine(int i, std::string idea) {
	_thoughts->setIdea(i, idea);
}

void	Dog::thinkThings(int i) const {
	_thoughts->printIdea(i);
}
