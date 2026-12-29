#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int	main(void) {
	const WrongAnimal*	meta = new WrongAnimal();
	const Animal*	j = new Dog();
	const WrongAnimal*	i = new WrongCat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	j->makeSound();
	i->makeSound();
	meta->makeSound();

	delete meta;
	delete i;
	delete j;

	return (0);
}
// int	main(void) {
// 	Animal	euchariot;
// 	Animal	zygote(euchariot);
//
// 	euchariot = zygote;
//
// 	Cat		ruca;
// 	ruca.makeSound();
//
// 	Dog		sally;
// 	sally.makeSound();
// }
