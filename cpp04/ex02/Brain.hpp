#ifndef BRAIN_HPP
# define BRAIN_HPP

# define RESET   "\033[0m"
# define B_RED     "\033[1;31m"
# define B_GREEN   "\033[1;32m"
# define I_GREY  "\033[3;90m"

# include <string>

class Brain {
	private:
		std::string ideas[100];

	public:
		Brain();
		Brain(const Brain& other);
		Brain&	operator=(const Brain& other);
		~Brain();

		void	setIdea(int i, std::string idea);
		void	printIdea(int i);
};

#endif
