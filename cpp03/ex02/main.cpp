#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <climits>

int	main(void) {
	FragTrap	fraggie("Fraggie");
	fraggie.attack("Scabbie");
	fraggie.highFivesGuys();
	fraggie.takeDamage(10);

	FragTrap	fragless;
	FragTrap	frag("Constructor Frag");
	FragTrap	frag2(fraggie);
	fragless = frag2;

	ClapTrap	clap = frag;

	for (int i = 0; i < 99; i++)
		fragless.attack("that dude");
	fragless.displayStats();
	fragless.attack("that dude again");
	fragless.takeDamage(90);
	fragless.attack("poor guy");

	fragless = fragless;
}
