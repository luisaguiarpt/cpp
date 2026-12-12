#ifndef REPLACE_HPP
# define REPLACE_HPP

# include <string>
# include <fstream>

void	ft_replace(const std::ifstream& in_file, std::ofstream& out_file,
		std::string const& _replace_, std::string const& _with_);

#endif
