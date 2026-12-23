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

	fragless.beRepaired(10);
	for (int i = 0; i < 98; i++)
		fragless.attack("that dude");
	fragless.displayStats();
	fragless.attack("that dude again");
	fragless.takeDamage(100);
	fragless.attack("poor guy");
	fragless.beRepaired(10);

	FragTrap&	frag_ref = fragless;
	fragless = frag_ref;
	fraggie.displayStats();

	ScavTrap	scabbie("Scabbie");
	scabbie.guardGate();
}
