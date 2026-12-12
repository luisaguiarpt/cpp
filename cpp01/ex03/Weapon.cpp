#include "Weapon.hpp"
#include <string>

Weapon::Weapon() {};

Weapon::Weapon(std::string type) {
	this->_type = type;
}

Weapon::~Weapon() {};

const std::string& Weapon::getType() const {
	return this->_type;
}

bool	Weapon::setType(std::string type) {
	if (type == "")
		return false;
	this->_type = type;
	return true;
}
