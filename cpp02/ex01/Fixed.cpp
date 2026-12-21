#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int Fixed::_fractional_bits = 8;

Fixed::Fixed() : _number_value(0) {
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other) : _number_value(0) {
 	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed& Fixed::operator=(const Fixed& other) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		_number_value = other._number_value;
	return (*this);
}

Fixed::Fixed(const int n) {
	std::cout << "Int constructor called" << std::endl;
	_number_value = n * (1 << _fractional_bits);
}

Fixed::Fixed(const float f) {
	std::cout << "Float constructor called" << std::endl;
	_number_value = static_cast<int>(roundf(f * (1 << _fractional_bits)));
}

int	Fixed::getRawBits(void) const {
	std::cout << "getRawBits member function called" << std::endl;
	return this->_number_value;
}

void Fixed::setRawBits(int const raw) {
	std::cout << "setRawBits member function called" << std::endl;
	this->_number_value = raw;
}

Fixed::~Fixed() {
	std::cout << "Destructor called" << std::endl;
}

float	Fixed::toFloat(void) const {
	return (static_cast<float>(_number_value) / (1 << _fractional_bits));
}

int		Fixed::toInt(void) const {
	return (_number_value >> _fractional_bits);
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed) {
	os << fixed.toFloat();
	return (os);
}
