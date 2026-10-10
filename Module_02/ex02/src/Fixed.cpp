#include <cmath>
#include <iostream>
#include "Fixed.hpp"

Fixed::Fixed( void ): _fixedPoint( 0 ) {

//	std::cout << "Default constructor called\n";
}

Fixed::Fixed( const Fixed& fixed ) {

//	std::cout << "Copy constructor called\n";
	*this = fixed;
}

Fixed& 			Fixed::operator = ( const Fixed& fixed ) {

	if ( this != &fixed )
		_fixedPoint = fixed._fixedPoint;
//	std::cout << "Copy assignment operator called\n";
	return ( *this );
}

Fixed::~Fixed( void ) {

//	std::cout << "Destructor called\n";
}

int				Fixed::getRawBits( void ) const {

	return _fixedPoint;
}

void			Fixed::setRawBits( int const raw ) {


	_fixedPoint = raw;
	std::cout << "setRawBits member function called\n" ;
}

Fixed::Fixed( const int nb ) {

	_fixedPoint = nb << _fractionalBits;
//	std::cout << "Int constructor called\n";
}

Fixed::Fixed( const float nb ) {

	_fixedPoint = roundf( nb * ( 1 << _fractionalBits ) );
//	std::cout << "Float constructor called\n";
}

float			Fixed::toFloat( void ) const {

	return ( float )_fixedPoint / ( 1 << _fractionalBits );
}

int				Fixed::toInt( void ) const {

	return ( _fixedPoint >> _fractionalBits );
}

std::ostream&	operator << ( std::ostream& os, const Fixed& fixed ) {

	os << fixed.toFloat();
	return os;
}

bool			Fixed::operator >( const Fixed& fixed ) const {

	return _fixedPoint > fixed._fixedPoint;
}

bool			Fixed::operator <( const Fixed& fixed ) const {

	return _fixedPoint < fixed._fixedPoint;
}

bool			Fixed::operator >=( const Fixed& fixed ) const {

	return _fixedPoint >= fixed._fixedPoint;
}

bool			Fixed::operator <=( const Fixed& fixed ) const {

	return _fixedPoint <= fixed._fixedPoint;
}

bool			Fixed::operator ==( const Fixed& fixed ) const {
	
	return _fixedPoint == fixed._fixedPoint;
}

bool			Fixed::operator !=( const Fixed& fixed ) const {

	return _fixedPoint != fixed._fixedPoint;
}

Fixed			Fixed::operator +( const Fixed& fixed ) const {

	Fixed	temp;

	temp._fixedPoint = _fixedPoint + fixed._fixedPoint;
	return temp;
}

Fixed			Fixed::operator -( const Fixed& fixed ) const {

	Fixed	temp;

	temp._fixedPoint = _fixedPoint - fixed._fixedPoint;
	return temp;
}

Fixed			Fixed::operator *( const Fixed& fixed ) const {

	Fixed	temp;

	temp._fixedPoint = ( this->toFloat() * fixed.toFloat() ) * ( 1 << _fractionalBits );
	return temp;
}

Fixed			Fixed::operator /( const Fixed& fixed ) const {

	Fixed	temp;

	temp._fixedPoint = ( this->toFloat() / fixed.toFloat() ) * ( 1 << _fractionalBits );
	return temp;
}

Fixed&			Fixed::operator ++( void ) {

	++_fixedPoint;
	return *this;
}

Fixed			Fixed::operator ++( int ) {

	Fixed	temp( *this );

	++_fixedPoint;
	return temp;
}

Fixed&			Fixed::operator --( void ) {

	--_fixedPoint;
	return *this;
}

Fixed			Fixed::operator --( int ) {

	Fixed	temp( *this );

	--_fixedPoint;
	return temp;
}

Fixed&			Fixed::min( Fixed& fixA, Fixed& fixB ) {

	return ( fixA <= fixB ) ? fixA : fixB;
}

const Fixed&	Fixed::min( const Fixed& fixA, const Fixed& fixB ) {

	return ( fixA <= fixB ) ? fixA : fixB;
}

Fixed&			Fixed::max( Fixed& fixA, Fixed& fixB ) {

	return ( fixA >= fixB ) ? fixA : fixB;
}

const Fixed&	Fixed::max( const Fixed& fixA, const Fixed& fixB ) {

	return ( fixA >= fixB ) ? fixA : fixB;
}
