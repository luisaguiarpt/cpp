#include "Zombie.hpp"

int	main(void) {
	Zombie*	zombie = new Zombie("Zombie");
	zombie->announce();
	randomChump("RandomChump");
	delete zombie;
}
