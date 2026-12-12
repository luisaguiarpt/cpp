#include "HumanB.hpp"
#include <string>
#include <iostream>

HumanB::HumanB(std::string name) {
	this->_name = name;
}

HumanB::~HumanB() {};

void	HumanB::setWeapon(Weapon& weapon) {
	*this->_weapon = weapon;
}

void	HumanB::attack() const {
	std::cout << this->_name << " attacks with their " << this->_weapon->getType() << std::endl;
}
