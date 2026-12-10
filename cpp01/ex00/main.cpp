#include "Zombie.hpp"

int	main(void) {
	Zombie* zombie = newZombie("Zombie");
	zombie->announce();
	randomChump("RandomChump");
	delete zombie;
}
