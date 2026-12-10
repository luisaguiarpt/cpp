#include "Zombie.hpp"
#include <iostream>
#include <string>

Zombie::Zombie() {}

Zombie::~Zombie() {
	std::cout << "Zombie <" << this->_name << "> has been destroyed." << std::endl;
}

void	Zombie::name(std::string name) {
	this->_name = name;
}

void	Zombie::announce(void) const {
	std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
