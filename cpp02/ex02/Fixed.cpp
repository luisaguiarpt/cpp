#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int Fixed::_fractional_bits = 8;

// constructors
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

// Comparisons
bool	Fixed::operator<(const Fixed& other) const {
	if (_number_value < other._number_value)
		return (true);
	return (false);
}

bool	Fixed::operator>(const Fixed& other) const {
	if (_number_value > other._number_value)
		return (true);
	return (false);
}

bool	Fixed::operator>=(const Fixed& other) const {
	if (_number_value >= other._number_value)
		return (true);
	return (false);
}

bool	Fixed::operator<=(const Fixed& other) const {
	if (_number_value <= other._number_value)
		return (true);
	return (false);
}

bool	Fixed::operator==(const Fixed& other) const {
	if (_number_value == other._number_value)
		return (true);
	return (false);
}

bool	Fixed::operator!=(const Fixed& other) const {
	if (_number_value != other._number_value)
		return (true);
	return (false);
}

// Increment/Decrement
Fixed&	Fixed::operator++() {
	_number_value++;
	return (*this);
}

Fixed	Fixed::operator++(int) {
	Fixed	old(*this);
	++(*this);
	return (old);
}

Fixed&	Fixed::operator--() {
	 _number_value--;
	 return (*this);
}

Fixed	Fixed::operator--(int) {
	Fixed	old(*this);
	--(*this);
	return (old);
}

// Arithmetic
Fixed	Fixed::operator+(const Fixed& other) const {
	Fixed	sum;
	sum._number_value = _number_value + other._number_value;
	return (sum);
}

Fixed	Fixed::operator-(const Fixed& other) const {
	Fixed	sub;
	sub._number_value = _number_value - other._number_value;
	return (sub);
}

Fixed	Fixed::operator*(const Fixed& other) const {
	Fixed	mult;
	mult._number_value = (static_cast<int>(roundf((this->toFloat() * other.toFloat()) * (1 << _fractional_bits))));
	return (mult);
}

Fixed	Fixed::operator/(const Fixed& other) const {
	Fixed	div;
	div._number_value = (static_cast<int>(roundf((this->toFloat() / other.toFloat()) * (1 << _fractional_bits))));
	return (div);
}

// Member functions
Fixed&	Fixed::min(Fixed& a, Fixed& b) {
	if (a._number_value < b._number_value)
		return (a);
	else
		return (b);
}

const Fixed&	Fixed::min(const Fixed& a, const Fixed& b) {
	if (a._number_value < b._number_value)
		return (a);
	else
		return (b);
}

Fixed&	Fixed::max(Fixed& a, Fixed& b) {
	if (a._number_value > b._number_value)
		return (a);
	else
		return (b);
}

const Fixed&	Fixed::max(const Fixed& a, const Fixed& b) {
	if (a._number_value > b._number_value)
		return (a);
	else
		return (b);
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
