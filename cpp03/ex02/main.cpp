#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <climits>

int	main(void) {
	ScavTrap	scavenger;
	ScavTrap	scabbie("Scabbie");
	scavenger = scabbie;

	ScavTrap	moldy = scabbie;

	scavenger.attack("Zombie");
	moldy.guardGate();
	moldy.displayStats();

	for (int i = 0; i < 51; i++) {
		moldy.attack("someone or something");
		moldy.takeDamage(1);
	}
	moldy.displayStats();

	FragTrap	fraggie("Fraggie");
	fraggie.attack("Scabbie");
	fraggie.highFivesGuys();

	ScavTrap	scav("S");
	FragTrap	frag("F");
}
