#include "Animal.hpp"
#include "Cat.hpp"

int	main(void) {
	Animal	euchariot;
	Animal	zygote(euchariot);

	euchariot = zygote;

	Cat		ruca;
	ruca.makeSound();
}
