#ifndef AANIMAL_HPP
# define AANIMAL_HPP

# define RESET   "\033[0m"
# define B_RED     "\033[1;31m"
# define B_GREEN   "\033[1;32m"
# define I_GREY  "\033[3;90m"

# include <string>

class AAnimal {
	protected:
		std::string	type;

	public:
		AAnimal();
		AAnimal(const AAnimal& other);
		AAnimal&	operator=(const AAnimal& other);
		virtual	~AAnimal();

		virtual std::string	getType() const;
		virtual void		makeSound() const = 0;
};

#endif
