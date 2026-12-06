#include <iostream>
#include <cctype>

int main(int ac, char **av)
{
	int i = 1;
	int j = 0;

	if (ac == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else {
		while (av[i])
		{
			while (av[i][j])
				std::cout << (char)std::toupper((unsigned char)av[i][j++]);
			j = 0;
			i++;
		}
		std::cout << std::endl;
	}
	return 0;
}
