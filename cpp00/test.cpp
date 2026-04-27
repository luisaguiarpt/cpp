#include <iostream>

using namespace std;

int	main()
{
	int		ival;
	char	sval[30];

	cout << "Enter a number:\n";
	cin >> ival;
	cout << "And now a string:\n";
	cin >> sval;

	cout << "The number is: " << ival << "\n"
			"And the string is: " << sval << '\n';
}
