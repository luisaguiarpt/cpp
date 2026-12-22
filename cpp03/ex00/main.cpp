#include "ClapTrap.hpp"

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
	robot.attack("Kaijuu");
	robot.attack("Kaijuu");
	robot.attack("Kaijuu");
	robot.beRepaired(10);
	robot.displayStats();
	robot.attack("Kaijuu");
	robot.takeDamage(-100);
	robot.displayStats();

	return (0);
}
