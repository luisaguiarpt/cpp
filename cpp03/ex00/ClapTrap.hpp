#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# define RESET   "\033[0m"
# define B_RED     "\033[1;31m"
# define B_GREEN   "\033[1;32m"

# include <iostream>
# include <string>

class ClapTrap {
	private:
		std::string	_name;
		int			_hitPoints;
		int			_energyPoints;
		int			_attackDamage;

	public:
		ClapTrap(std::string name);
		ClapTrap(const ClapTrap& other);
		ClapTrap& operator=(const ClapTrap& other);
		~ClapTrap();

		void	attack(const std::string& target);
		void	takeDamage(unsigned int amount);
		void	beRepaired(unsigned int amount);
		void	displayStats() const;
};

#endif
