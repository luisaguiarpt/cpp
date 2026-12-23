#include "ScavTrap.hpp"
#include "ClapTrap.hpp"


ScavTrap::ScavTrap() : ClapTrap("Poltergeist") {
	std::cout << I_GREY << "ScavTrap default constructor called" << RESET << std::endl;

	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;

	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " has evolved from a simple ClapTrap! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
	std::cout << I_GREY << "ScavTrap constructor called" << RESET << std::endl;

	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;

	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " has evolved from a simple ClapTrap! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other) {
	std::cout << I_GREY << "ScavTrap copy constructor called" << RESET << std::endl;

	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " has molted from a ClapTrap! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

ScavTrap&	ScavTrap::operator=(const ScavTrap& other) {
	std::cout << I_GREY << "ScavTrap copy assignment operator called" << RESET << std::endl;

	if (this != &other) {
		std::cout << "ScavTrap " << B_GREEN << _name << RESET << " has synthesized! (HP: " << B_RED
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

 void	ScavTrap::guardGate() {
	std::cout << "ScavTrap " << B_GREEN << _name << RESET << " is in Gate Keeper mode!" << std::endl;
}
