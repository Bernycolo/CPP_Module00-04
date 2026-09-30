#include <iostream>
#include "Fixed.hpp"

Fixed::Fixed(void): _fixedPoint(0) {

	std::cout << "Default constructor called\n";
}

Fixed::Fixed(const Fixed& fix) {

	_fixedPoint = fix._fixedPoint;
	std::cout << "Copy constructor called\n";
}

Fixed& Fixed::operator =(const Fixed& fix) {

	if (this != &fix)
		_fixedPoint = fix._fixedPoint;
	std::cout << "Copy assignment operator called\n";
	return (*this);
}

Fixed::~Fixed(void) {

	std::cout << "Destructor called\n";
}

int		Fixed::getRawBits(void) const {

	std::cout << "getRawBits member function called\n" ;
	return _fixedPoint;
}

void	Fixed::setRawBits(int const raw) {

	_fixedPoint = raw;
	std::cout << "setRawBits member function called\n" ;
}

Fixed::Fixed(const int nb) {

	_fixedPoint = nb;
	std::cout << "Int constructor called\n";
}

Fixed::Fixed(const float nb) {

	_fixedPoint = nb;
	std::cout << "Float constructor called\n";
}

float	Fixed::toFloat(void) const {

}

int		Fixed::toInt(void) const {

}

Fixed&	Fixed::operator <<(const Fixed& fix) {

}
