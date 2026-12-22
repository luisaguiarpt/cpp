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
	robot.beRepaired(10);
	robot.displayStats();
	robot.beRepaired(3000000000);
	robot.displayStats();
	robot.attack("Kaijuu");
	robot.takeDamage(-100);
	robot.attack("Kaijuu");
	robot.displayStats();

	ClapTrap	ninja("Naruto");
	ClapTrap	kagebunshin = ninja;

	return (0);
}
