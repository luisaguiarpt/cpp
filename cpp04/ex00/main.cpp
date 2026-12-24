#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>

int	main(void) {
	const Animal*	meta = new Animal();
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	j->makeSound();
	i->makeSound();
	meta->makeSound();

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
