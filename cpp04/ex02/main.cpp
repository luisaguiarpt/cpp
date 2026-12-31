#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"
#include <iostream>

int	main(void) {
	{
		//AAnimal	a;

		//const AAnimal*	b = new AAnimal;
	}
	{
		std::cout << "Subject example:\n" << std::endl;
		const AAnimal*	j = new Dog();
		const AAnimal*	i = new Cat();

		delete j;
		delete i;
	}
	{
		std::cout << "\nSubject requested tests:\n" << std::endl;

		AAnimal*	pound[4];

		for (int i = 0; i < 4; i++) {
			if (i < 2)
				pound[i] = new Cat;
			else
				pound[i] = new Dog;
		}
		for (int i = 0; i < 4; i++)
			pound[i]->makeSound();
		for (int i = 0; i < 4; i++)
			delete pound[i];
	}
	{
		std::cout << "\nAdditional tests (shallowness check):\n" << std::endl;
		std::cout << "Create cats:" << std::endl;
		std::cout << B_RED << "Miau:" << RESET << std::endl;
		Cat	miau;
		miau.imagine(0, "life's good");
		std::cout << B_RED << "Gato (copy of miau):" << RESET << std::endl;
		Cat	gato = miau;

		std::cout << "\nInitial ideas:" << std::endl;

		std::cout << B_RED << "Miau:" << RESET << std::endl;
		miau.thinkThings(0);
		std::cout << B_RED << "Gato:" << RESET << std::endl;
		gato.thinkThings(0);

		std::cout << "\nNew ideas:" << std::endl;
		miau.imagine(0, "lick whateva");
		gato.imagine(0, "smell stranger's hindside");

		std::cout << B_RED << "Miau:" << RESET << std::endl;
		miau.thinkThings(0);
		std::cout << B_RED << "Gato:" << RESET << std::endl;
		gato.thinkThings(0);

		std::cout << "\nCopy Miau into Gato:" << std::endl;
		gato = miau;

		std::cout << "\nSame ideas:" << std::endl;
		std::cout << B_RED << "Miau:" << RESET << std::endl;
		miau.thinkThings(0);
		std::cout << B_RED << "Gato:" << RESET << std::endl;
		gato.thinkThings(0);

		std::cout << "\nChange Miau's idea (Gato's won't change):" << std::endl;
		miau.imagine(0, "nap");
		std::cout << B_RED << "Miau:" << RESET << std::endl;
		miau.thinkThings(0);
		std::cout << B_RED << "Gato:" << RESET << std::endl;
		gato.thinkThings(0);
	}
	{
		std::cout << "\nOther tests:" << std::endl;

		Dog*	bobby = new Dog;

		bobby->makeSound();
		bobby->imagine(100, "Miau");
		bobby->thinkThings(-1);

		delete bobby;

		Dog		charlie;
		Dog		vildemaspertino(charlie);
		vildemaspertino = charlie;
	}
	return (0);
}
