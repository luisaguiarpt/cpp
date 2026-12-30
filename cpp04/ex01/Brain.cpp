#include "Brain.hpp"
#include <iostream>

Brain::Brain() {
	std::cout << I_GREY << "Brain default constructor called" << RESET << std::endl;

	for (int i = 0; i < 100; i++)
		ideas[i] = "*grii grii*";
}

Brain::Brain(const Brain& other) {
	std::cout << I_GREY << "Brain copy constructor called" << RESET << std::endl;

	for (int i = 0; i < 100; i++)
		this->ideas[i] = other.ideas[i];
}

Brain::~Brain() {
	std::cout << I_GREY << "Brain destructor called" << RESET << std::endl;
}

Brain&	Brain::operator=(const Brain& other) {
	std::cout << I_GREY << "Brain copy assignment operator called" << RESET << std::endl;

	for (int i = 0; i < 100; i++)
		this->ideas[i] = other.ideas[i];
	return (*this);
}

void	Brain::setIdea(int i, std::string idea) {
	if (i < 0 || i > 99) {
		std::cout << "Not enough brain power" << std::endl;
		return ;
	}
	ideas[i] = idea;
}

void	Brain::printIdea(int i) {
	if (i < 0 || i > 99) {
		std::cout << "No such idea" << std::endl;
		return ;
	}
	std::cout << "Idea " << B_RED << i << RESET << ": " << B_GREEN << this->ideas[i] << RESET << std::endl;
}
