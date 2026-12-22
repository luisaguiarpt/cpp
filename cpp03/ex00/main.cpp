#include "ClapTrap.hpp"
#include <climits>

int	main(void) {
	ClapTrap	robot("Roboto");
	
	robot.attack("Kaijuu");
	robot.takeDamage(5);
	robot.beRepaired(10);
	robot.displayStats();
	robot.attack("Kaijuu");
	robot.attack("Kaijuu");
	robot.attack("Kaijuu");
	robot.attack("Kaijuu");
	robot.beRepaired(10);
	robot.displayStats();
	robot.beRepaired(UINT_MAX);
	robot.displayStats();
	robot.attack("Kaijuu");
	robot.takeDamage(-100);
	robot.displayStats();
	robot.attack("Kaijuu");
	robot.attack("Kaijuu");
	robot.beRepaired(1);
	robot.takeDamage(100);
	robot.displayStats();
	robot.beRepaired(1);
	robot.attack("Kaijuu");
	robot.displayStats();

	ClapTrap	ghost;
	ClapTrap	ninja("Naruto");
	ClapTrap	kagebunshin = ninja;

	ghost = kagebunshin;

	return (0);
}
