#include <iostream>
#include "Fixed.hpp"

int	main(void) {
	Fixed		a;
	Fixed const	b(10);
	Fixed const	c(42.42f);
	Fixed const	d(b);

	a = Fixed(1234.4321f);

	std::cout << "a is " << a << std::endl;
	std::cout << "b is " << b << std::endl;
	std::cout << "c is " << c << std::endl;
	std::cout << "d is " << d << std::endl;

	std::cout << "a is " << a.toInt() << " as integer" << std::endl;
	std::cout << "b is " << b.toInt() << " as integer" << std::endl;
	std::cout << "c is " << c.toInt() << " as integer" << std::endl;
	std::cout << "d is " << d.toInt() << " as integer" << std::endl;

	return 0;
}

// int	main(void) {
// 	// getRawBits test
// 	std::cout << "\nTest: getRawBits()\n" << std::endl;
// 	std::cout << Fixed(10).getRawBits() << std::endl;
// 	std::cout << Fixed(1.5f).getRawBits() << std::endl;
// 	std::cout << Fixed(42.42f).getRawBits() << std::endl;
//
// 	// toFloat test
// 	std::cout << "\nTest: toFloat()\n" << std::endl;
// 	std::cout << Fixed(10).toFloat() << std::endl;
// 	std::cout << Fixed(1.5f).toFloat() << std::endl;
// 	std::cout << Fixed(42.42f).toFloat() << std::endl;
//
// 	// Smallest step test
// 	std::cout << "\nTest: Smallest step\n" << std::endl;
// 	std::cout << Fixed(0.00390625f) << std::endl;
// 	std::cout << Fixed(0.001953125f) << std::endl;
// 	std::cout << Fixed(0.001953124f) << std::endl;
// 	std::cout << Fixed(0.5f / 256) << std::endl;
// 	std::cout << Fixed(0.49f / 256) << std::endl;
//
// 	// Negatives
// 	std::cout << "\nTest: Negatives\n" << std::endl;
// 	std::cout << Fixed(-10) << std::endl;
// 	std::cout << Fixed(-2.5f) << std::endl;
// 	std::cout << Fixed(-0.1f) << std::endl;
// 	std::cout << Fixed(-10).toInt() << std::endl;
// 	std::cout << Fixed(-2.5f).toInt() << std::endl;
// 	std::cout << Fixed(-0.1f).toInt() << std::endl;
//
// 	// Zero
// 	std::cout << "\nTest: Zero\n" << std::endl;
// 	std::cout << Fixed(0) << std::endl;
// 	std::cout << Fixed(0.0f) << std::endl;
//
// 	// Limit
// 	std::cout << "\nTest: Limits\n" << std::endl;
// 	int	half = 1 << 30;
// 	int	max = (half - 1) + half;
// 	int	max_fixed = max / 256;
// 	std::cout << Fixed(max_fixed).toInt() << std::endl;
// 	std::cout << Fixed(max_fixed + 1).toInt() << std::endl;
//
// 	// Copy independence
// 	std::cout << "\nTest: Copy independence\n" << std::endl;
// 	Fixed	orig(5);
// 	std::cout << "Original is " << orig << std::endl;
// 	Fixed	copy = orig;
// 	std::cout << "Copy is " << copy << std::endl;
// 	orig.setRawBits(0);
// 	std::cout << "Original is now " << orig << std::endl;
// 	std::cout << "Copy is still " << copy << std::endl;
//
// 	return 0;
// }
