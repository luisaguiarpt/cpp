#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"
#include <iostream>

int	main(void) {
	{
		std::cout << "Subject tests:\n" << std::endl;
		const Animal*	j = new Dog();
		const Animal*	i = new Cat();

		delete j;
		delete i;
	}
	{
		std::cout << "Create cats:\n" << std::endl;
		std::cout << B_RED << "Miau:" << RESET << std::endl;
		Cat	miau;
		std::cout << B_RED << "Gato (copy of miau):" << RESET << std::endl;
		Cat	gato = miau;

		std::cout << "\nInitial ideas:\n" << std::endl;

		std::cout << B_RED << "Miau:" << RESET << std::endl;
		miau.thinkThings(0);
		std::cout << B_RED << "Gato:" << RESET << std::endl;
		gato.thinkThings(0);

		std::cout << "\nNew ideas:\n" << std::endl;
		miau.imagine(0, "lick the genitalia");
		gato.imagine(0, "smell stranger's butthole");

		std::cout << B_RED << "Miau:" << RESET << std::endl;
		miau.thinkThings(0);
		std::cout << B_RED << "Gato:" << RESET << std::endl;
		gato.thinkThings(0);

		std::cout << "\nCopy Miau into Gato:\n" << std::endl;
		gato = miau;

		std::cout << "\nResulting ideas:\n" << std::endl;
		std::cout << B_RED << "Miau:" << RESET << std::endl;
		miau.thinkThings(0);
		std::cout << B_RED << "Gato:" << RESET << std::endl;
		gato.thinkThings(0);
	}
	return (0);
}
