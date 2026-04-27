#include <iostream>
#include <cctype>

int	main(int ac, char **av)
{
	if (ac == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	}
	else
	{
		for (int i = 1; av[i]; i++)
		{
			std::string str = av[i];
			for (int j = 0; str[j]; j++)
			{
				std::cout << (char)toupper(str[j]);
			}
		}
	}
	std::cout << std::endl;
	return (0);
}
