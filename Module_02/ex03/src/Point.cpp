#include "Point.hpp"

Point::Point( void ): _x( 0 ), _y( 0 ) {

}

Point::Point( const float x, const float y ): _x( x ), _y( y ) {

}

Point::Point( const Point& point ): _x( point._x ), _y( point._y ) {

}

Point::~Point( void ) {

}

Point&	Point::operator =( const Point& point ) {

	( void )point;
	return *this;		
}

Point	Point::operator -( const Point& point ) const {

	float	x = _x.toFloat() - point._x.toFloat();
	float	y = _y.toFloat() - point._y.toFloat();
	Point	sub(x ,y);

	return sub;
}

Fixed	Point::getX( void ) const {

	return _x;
}

Fixed	Point::getY( void ) const {

	return _y;
}
