#include "HumanB.hpp"
#include <string>
#include <iostream>

HumanB::HumanB(std::string name) {
	this->_name = name;
}

HumanB::~HumanB() {};

void	HumanB::setWeapon(Weapon weapon) {
	this->_weapon = &weapon;
}

void	HumanB::attack() const {
	if (this->_weapon == 0)
		std::cout << this->_name << " has no weapon :(" << std::endl;
	else
		std::cout << this->_name << " attacks with their " << this->_weapon->getType() << std::endl;
}
