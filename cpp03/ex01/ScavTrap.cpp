#include "ScavTrap.hpp"
#include "ClapTrap.hpp"


ScavTrap::ScavTrap() : ClapTrap("Poltergeist") {
	std::cout << I_GREY << "ScavTrap default constructor called" << RESET << std::endl;

	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;

	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " is created! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
	std::cout << I_GREY << "ScavTrap constructor called" << RESET << std::endl;

	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;

	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " is created! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other) {
	std::cout << I_GREY << "ScavTrap copy constructor called" << RESET << std::endl;

	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " is copied! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

ScavTrap&	ScavTrap::operator=(const ScavTrap& other) {
	std::cout << I_GREY << "ScavTrap copy assignment operator called" << RESET << std::endl;

	if (this != &other) {
		std::cout << "ScavTrap " << B_GREEN << _name << RESET << " is copied! (HP: " << B_RED
			<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
			<< _attackDamage << RESET << ")" << std::endl;

		_name = other._name;
		_hitPoints = other._hitPoints;
		_energyPoints = other._energyPoints;
		_attackDamage = other._attackDamage;
	}
	else
		std::cout << "ScavTrap " << B_GREEN << _name << RESET << " has self-assigned (uff)..." << std::endl;

	return (*this);
}

ScavTrap::~ScavTrap() {
	std::cout << I_GREY << "ScavTrap destructor called" << RESET << std::endl;

	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " has desintegrated!" << std::endl;
}

void	ScavTrap::attack(const std::string& target) {
	if (_hitPoints == 0) {
		std::cout << "ScavTrap " << B_GREEN << _name << RESET << " can't attack. Is dead..."
			<< std::endl;
		return ;
	}
	else if (_energyPoints == 0) {
		std::cout << "ScavTrap " << B_GREEN << _name << RESET << " can't attack. It has no energy left..."
			<< std::endl;
		return ;
	}
	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " attacks " << B_GREEN << target << RESET
		<< ", causing " << B_RED << _attackDamage << RESET << " points of damage!" << std::endl;
	_energyPoints--;
}
 
void	ScavTrap::guardGate() {
	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " is in Gate Keeper mode!" << std::endl;
}
