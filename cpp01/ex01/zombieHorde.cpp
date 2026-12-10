#include "Zombie.hpp"
#include <string>
#include <iostream>

Zombie*	zombieHorde(int N, std::string name) {
	if (N <= 0) {
		std::cout << "Can't create zero or less zombies..." << std::endl;
		return 0;
	}
	Zombie* horde = new Zombie[N];

	for (int i = 0; i < N; i++) {
		horde[i].name(name);
	}

	return horde;
}
