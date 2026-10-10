#include "Point.hpp"

bool	bsp(Point const a, Point const b, Point const c, Point const point) {

	Fixed	w1;
	Fixed	w2;

	Point	d = b - a;
	Point	e = c - a;

	w1 = ( e.getX() * ( a.getY() - point.getY() ) + e.getY()
		* ( point.getX() - a.getX() ) )
		/ ( d.getX() * e.getY() - d.getY() * e.getX() );
	w2 = ( point.getY() - a.getY() - w1 * d.getY() ) / e.getY();
	if ( ( w1 > 0.0f ) && ( w2 > 0.0f ) && ( ( w1 + w2 ) < 1.0f ) ) {
		return true;
	}
	return false;
}
