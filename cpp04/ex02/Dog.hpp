#ifndef DOG_HPP
# define DOG_HPP

# include "AAnimal.hpp"
# include "Brain.hpp"
# include <string>

class Dog : public AAnimal {
	private:
		Brain*	_thoughts;

	public:
		Dog();
		Dog(const Dog& other);
		Dog&	operator=(const Dog& other);
		~Dog();

		void	makeSound() const;
		void	imagine(int i, std::string idea);
		void	thinkThings(int i) const;
};

#endif
