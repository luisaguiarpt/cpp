#include <iostream>
#include "Fixed.hpp"

int	main(void) {
	Fixed		a;
	Fixed const	b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max(a, b) << std::endl;

	return (0);
}

// int	main(void) {
// 	Fixed		a;
// 	Fixed const	b(10);
// 	Fixed const	c(42.42f);
// 	Fixed const	d(b);
//
// 	// Comparison tests
// 	std::cout << "\nComparison:\n" << std::endl;
// 	std::cout << b << " is less than " << a << ": " << (b < a) << std::endl;
// 	std::cout << b << " is greater than " << a << ": " << (b > a) << std::endl;
// 	std::cout << b << " is less than or equal to " << b << ": " << (b <= b) << std::endl;
// 	std::cout << b << " is greater than or equal to " << b << ": " << (b >= b) << std::endl;
// 	std::cout << a << " is equal to " << b << ": " << (a >= b) << std::endl;
// 	std::cout << b << " is equal to " << d << ": " << (b >= b) << std::endl;
// 	std::cout << b << " is different from " << d << ": " << (b != b) << std::endl;
// 	std::cout << b << " is different from " << c << ": " << (b != c) << std::endl;
//
// 	// Increment/Decrement tests
// 	std::cout << "\nIncrement/Decrement:\n" << std::endl;
// 	std::cout << a << "++ = " << ++a << ": " << std::endl;
// 	Fixed	e;
// 	std::cout << e << "-- = " << --e << ": " << std::endl;
// 	Fixed	f(10);
// 	std::cout << "--" << f << " = " << --f << ": " << std::endl;
// 	std::cout << "++" << f << " = " << ++f << ": " << std::endl;
//
// 	// Arithmetic tests
// 	std::cout << "\nArithmetic:\n" << std::endl;
// 	Fixed a_plus_b = a + b;
// 	std::cout << a << " + " << b << " = " << a_plus_b << std::endl;
// 	Fixed a_minus_b = a - b;
// 	std::cout << a << " - " << b << " = " << a_minus_b << std::endl;
// 	Fixed c_times_b = c * b;
// 	std::cout << c << " * " << b << " = " << c_times_b << std::endl;
// 	Fixed c_by_b = c / b;
// 	std::cout << c << " / " << b << " = " << c_by_b << std::endl;
//
// 	// Min/Max
// 	std::cout << "\nMin/Max:\n" << std::endl;
// 	std::cout << "min(" << c << ", " << b << ") = " << Fixed::min(c,b) << std::endl;
// 	std::cout << "min(" << a << ", " << b << ") = " << Fixed::min(a,b) << std::endl;
// 	std::cout << "max(" << c << ", " << b << ") = " << Fixed::max(c,b) << std::endl;
// 	std::cout << "max(" << a << ", " << b << ") = " << Fixed::max(a,b) << std::endl;
//
// 	return 0;
// }
