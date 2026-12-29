#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int	main(void) {
	{
		std::cout << "Subject tests:\n" << std::endl;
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
	}
	{
		std::cout << "\nMore tests:\n" << std::endl;
		Animal	euchariot;
		Animal	zygote(euchariot);

		euchariot = zygote;

		Cat		ruca;
		ruca.makeSound();

		Dog		sally;
		sally.makeSound();
	}
	{
		std::cout << "\nMore tests:\n" << std::endl;
		const Animal*	doubu = new Animal();
		const Animal*	neko = new Cat();
		const Animal*	inu;

		inu = new Dog();

		std::cout << doubu->getType() << " " << std::endl;
		std::cout << neko->getType() << " " << std::endl;
		std::cout << inu->getType() << " " << std::endl;

		delete	doubu;
		delete	neko;
		delete	inu;
	}
	return (0);
}
