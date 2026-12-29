#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# define RESET   "\033[0m"
# define B_RED     "\033[1;31m"
# define B_GREEN   "\033[1;32m"
# define I_GREY  "\033[3;90m"

# include <string>

class WrongAnimal {
	protected:
		std::string	type;

	public:
		WrongAnimal();
		WrongAnimal(const WrongAnimal& other);
		WrongAnimal&	operator=(const WrongAnimal& other);
		virtual	~WrongAnimal();

		virtual std::string	getType() const;
		virtual void		makeSound() const;
};

#endif
