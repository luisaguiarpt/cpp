#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"
# include <string>

class Cat : public Animal {
	private:
		Brain*	_thoughts;

	public:
		Cat();
		Cat(const Cat& other);
		Cat&	operator=(const Cat& other);
		~Cat();

		void	makeSound() const;
		void	imagine(int i, std::string idea);
		void	thinkThings(int i) const;
};

#endif
