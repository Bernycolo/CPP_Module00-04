#include <iostream>
#include "Fixed.hpp"

Fixed::Fixed( void ): _fixedPoint( 0 ) {

	std::cout << "Default constructor called\n";
}

Fixed::Fixed( const Fixed& fixed ) {

	_fixedPoint = fixed._fixedPoint;
	std::cout << "Copy constructor called\n";
}

Fixed& Fixed::operator =( const Fixed& fixed ) {

	if (this != &fixed)
		_fixedPoint = fixed._fixedPoint;
	std::cout << "Copy assignment operator called\n";
	return (*this);
}

Fixed::~Fixed( void ) {

	std::cout << "Destructor called\n";
}

int		Fixed::getRawBits( void ) const {

	std::cout << "getRawBits member function called\n" ;
	return _fixedPoint;
}

void	Fixed::setRawBits( int const raw ) {

	_fixedPoint = raw;
	std::cout << "setRawBits member function called\n" ;
}
