#include <iostream>
#include "Point.hpp"

int	main( void ) {

	Point	pointA( 100.0, 100.0 );
	Point	pointB( 300.0, 100.0 );
	Point	pointC( 200.0, 300.0 );
	Point	point( 110, 100.8 );

	if ( bsp( pointA, pointB, pointC, point ) )
		std::cout << "The point is inside the triangle\n";
	else
		std::cout << "The point is not inside the triangle\n";
	std::cout << "Point:\t\t( " << point.getX() << ", " << point.getY() << " )\n";
	std::cout << "Vertex A:\t( " << pointA.getX() << ", " << pointA.getY() << " )\n";
	std::cout << "Vertex B:\t( " << pointB.getX() << ", " << pointB.getY() << " )\n";
	std::cout << "Vertex C:\t( " << pointC.getX() << ", " << pointC.getY() << " )\n";
	return 0;
}
