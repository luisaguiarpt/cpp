#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# define RESET   "\033[0m"
# define B_RED     "\033[1;31m"
# define B_GREEN   "\033[1;32m"
# define I_GREY  "\033[3;90m"

# include <string>

class Animal {
	protected:
		std::string	type;

	public:
		Animal();
		Animal(const Animal& other);
		Animal&	operator=(const Animal& other);
		virtual	~Animal();

		virtual std::string	getType() const;
		virtual void		makeSound() const;
};

#endif
