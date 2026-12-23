#include "ClapTrap.hpp"
#include <string>
#include <climits>

// Constructors
ClapTrap::ClapTrap() : _name("Ghost"), _hitPoints(10), _energyPoints(10), _attackDamage(0) {
	std::cout << I_GREY << "ClapTrap default constructor called" << RESET << std::endl;

	std::cout << "ClapTrap " << B_GREEN << _name << RESET << " has appeared from the Aether! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0) {
	std::cout << I_GREY << "ClapTrap constructor called" << RESET << std::endl;

	std::cout << "ClapTrap " << B_GREEN << _name << RESET << " has appeared from the sky! (HP: " << B_RED
		<< _hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED
		<< _attackDamage << RESET << ")" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) {
	std::cout << I_GREY << "ClapTrap copy constructor called" << RESET << std::endl;

	_name = other._name;
	_hitPoints = other._hitPoints;
	_energyPoints = other._energyPoints;
	_attackDamage = other._attackDamage;

	std::cout << "ClapTrap " << B_GREEN << _name << RESET << " has kagebunshinnojutsu'd! (HP: " << B_RED <<
		_hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED <<
		_attackDamage << RESET << ")" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other) {
	std::cout << I_GREY << "ClapTrap copy assignment operator called" << RESET << std::endl;

	if (this == &other) {
		std::cout << "ClapTrap " << B_GREEN << _name << RESET << " has self-assigned (uff)..." << std::endl;
		return (*this);
	}
	_name = other._name;
	_hitPoints = other._hitPoints;
	_energyPoints = other._energyPoints;
	_attackDamage = other._attackDamage;

	std::cout << "ClapTrap " << B_GREEN << _name << RESET << " has kagebunshinnojutsu'd! (HP: " << B_RED <<
		_hitPoints << RESET << " | EP: " << B_RED << _energyPoints << RESET << " | Atk: " << B_RED <<
		_attackDamage << RESET << ")" << std::endl;

	return (*this);
}

ClapTrap::~ClapTrap() {
	std::cout << I_GREY << "ClapTrap destructor called" << RESET << std::endl;
	std::cout << "ClapTrap " << B_GREEN << _name << RESET << " has shinu'd!" << std::endl;
}

// Public member functions
void	ClapTrap::attack(const std::string& target) {
	if (_hitPoints == 0) {
		std::cout << "ClapTrap " << B_GREEN << _name << RESET << " can't attack. Is dead..."
			<< std::endl;
		return ;
	}
	else if (_energyPoints == 0) {
		std::cout << "ClapTrap " << B_GREEN << _name << RESET << " can't attack. It has no energy left..."
			<< std::endl;
		return ;
	}
	std::cout << "ClapTrap " << B_GREEN << _name << RESET << " attacks " << B_GREEN << target << RESET
		<< ", causing " << B_RED << _attackDamage << RESET << " points of damage!" << std::endl;
	_energyPoints--;
}

void	ClapTrap::takeDamage(unsigned int amount) {
	std::cout << "ClapTrap " << B_GREEN << _name << RESET << " takes " << B_RED << amount << RESET
		<< " points of damage!" << std::endl;
	if (_hitPoints <= amount)
		_hitPoints = 0;
	else
		_hitPoints -= amount;
}

void	ClapTrap::beRepaired(unsigned int amount) {
	if (_hitPoints == 0) {
		std::cout << "ClapTrap " << B_GREEN << _name << RESET << " can't be repaired. Is dead..."
			<< std::endl;
		return ;
	}
	else if (_energyPoints == 0) {
		std::cout << "ClapTrap " << B_GREEN << _name << RESET << " can't be repaired. It has no energy left..."
			<< std::endl;
		return ;
	}
	if (amount > UINT_MAX - _hitPoints) {
		amount = UINT_MAX - _hitPoints;
		_hitPoints = UINT_MAX;
	}
	else
		_hitPoints += amount;
	std::cout << "ClapTrap " << B_GREEN << _name << RESET << "'s health is restored by " << B_RED
		<< amount << RESET << " points!" << std::endl;
	_energyPoints--;
}

void	ClapTrap::displayStats() const {
	std::cout << "ClapTrap " << B_GREEN << _name << RESET << " has " << B_RED
		<< _hitPoints << RESET << " health points and " << B_RED << _energyPoints
		<< RESET << " energy points." << std::endl;
}
