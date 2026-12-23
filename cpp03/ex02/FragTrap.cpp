#include "FragTrap.hpp"
#include "ClapTrap.hpp"


FragTrap::FragTrap() : ClapTrap("Default constructor Fragster") {
	std::cout << I_GREY << "FragTrap default constructor called" << RESET << std::endl;

	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;

	std::cout << "FragTrap " << B_GREEN << _name << RESET << " is created! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
	std::cout << I_GREY << "FragTrap constructor called" << RESET << std::endl;

	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;

	std::cout << "FragTrap " << B_GREEN << _name << RESET << " is created! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other) {
	std::cout << I_GREY << "FragTrap copy constructor called" << RESET << std::endl;

	std::cout << "FragTrap " << B_GREEN << _name << RESET << " is copied! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

FragTrap&	FragTrap::operator=(const FragTrap& other) {
	std::cout << I_GREY << "FragTrap copy assignment operator called" << RESET << std::endl;

	if (this != &other) {
		_name = other._name;
		_hitPoints = other._hitPoints;
		_energyPoints = other._energyPoints;
		_attackDamage = other._attackDamage;

		std::cout << "FragTrap " << B_GREEN << _name << RESET << " is copied! (HP: " << B_RED
			<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
			<< _attackDamage << RESET << ")" << std::endl;
	}
	else
		std::cout << "FragTrap " << B_GREEN << _name << RESET << " has self-assigned (uff)..." << std::endl;

	return (*this);
}

FragTrap::~FragTrap() {
	std::cout << I_GREY << "FragTrap destructor called" << RESET << std::endl;

	std::cout << "FragTrap " << B_GREEN << _name << RESET << " was obliterated!" << std::endl;
}

void	FragTrap::highFivesGuys() {
	std::cout << "FragTrap " << B_GREEN << _name << RESET << " is on a High Five frenzy!" << std::endl;
}
