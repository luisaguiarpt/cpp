#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <climits>

int	main(void) {
	ScavTrap	scavenger;
	ScavTrap	scabbie("Scabbie");
	scavenger = scabbie;

	ScavTrap	moldy = scabbie;

	scavenger.attack("Zombie");
	moldy.guardGate();
}
