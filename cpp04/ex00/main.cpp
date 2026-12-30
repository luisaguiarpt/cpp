#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int	main(void) {
	{
		std::cout << "Subject tests 1:\n" << std::endl;
		const Animal*	meta = new Animal();
		const Animal*	j = new Dog();
		const Animal*	i = new Cat();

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
		std::cout << "\nSubject tests 2:\n" << std::endl;
		const WrongAnimal*	meta = new WrongAnimal();
		const Animal*		j = new Dog();
		const WrongAnimal*	i = new WrongCat();

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;

		const WrongCat*		wrong_i = new WrongCat();

		j->makeSound();
		i->makeSound();
		wrong_i->makeSound();
		meta->makeSound();

		delete meta;
		delete i;
		delete wrong_i;
		delete j;
	}
	{
		std::cout << "\nMore tests:\n" << std::endl;
		Cat			gato;

		std::cout << gato.getType() << " " << std::endl;
		gato.makeSound();

		const Cat	miau(gato);
		std::cout << miau.getType() << " " << std::endl;
		miau.makeSound();
		
		gato = miau;
		std::cout << gato.getType() << " " << std::endl;
		gato.makeSound();

		Cat& ref = gato;
		gato = ref;
	}
	{
		std::cout << "\nMore tests 2:\n" << std::endl;
		const Animal*	doubu = new Animal();

		std::cout << doubu->getType() << " " << std::endl;

		const Animal*	neko = new Cat();
		const Animal*	inu;

		std::cout << neko->getType() << " " << std::endl;

		inu = new Dog();

		std::cout << inu->getType() << " " << std::endl;

		neko->makeSound();
		inu->makeSound();
		doubu->makeSound();

		const Cat*	koneko = new Cat();
		const Dog*	koinu = new Dog();

		koneko->makeSound();
		koinu->makeSound();

		std::cout << doubu->getType() << " " << std::endl;

		const Dog		doggie;
		const Animal&	test_ref = doggie;

		doggie.makeSound();
		test_ref.makeSound();

		delete	doubu;
		delete	neko;
		delete	inu;
		delete	koneko;
		delete	koinu;
	}
	return (0);
}
