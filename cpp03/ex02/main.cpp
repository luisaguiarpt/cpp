#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <climits>

int	main(void) {
	FragTrap	fraggie("Fraggie");
	fraggie.attack("Scabbie");
	fraggie.highFivesGuys();

	FragTrap	fragless;
	FragTrap	frag("Constructor Frag");
	FragTrap	frag2(frag);
	fragless = frag;

	ClapTrap	clap = frag;
}
