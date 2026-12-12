#include "replace.hpp"
#include <sstream>
#include <string>

void	ft_replace(const std::ifstream& in_file, std::ofstream& out_file,
		std::string const& _replace_, std::string const& _with_) {
	std::stringstream	buf;
	buf << in_file.rdbuf();
	std::string	content = buf.str();

	std::string::size_type	pos = 0;
	std::string::size_type	match = 0;

	while (true) {
		match = content.find(_replace_, pos);
		if (match == std::string::npos) {
			out_file << content.substr(pos, match);
			break;
		}
		else {
			out_file << content.substr(pos, match - pos);
			out_file << _with_;
			pos = pos + match + _replace_.size();
		}
	}
}
