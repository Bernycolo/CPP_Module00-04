#include "Point.hpp"

bool	bsp(Point const a, Point const b, Point const c, Point const point) {

	(void)a;
	(void)b;
	(void)c;
	(void)point;

	//Sea d el segmento ab.
	d = b - a;

	//Sea e el segmento ac.
	e = c - a;


	//Variable de ponderación a~b
	w1 = (e.x * (a.y - p.y) + e.y * (p.x - a.x)) / (d.x * e.y - d.y * e.x);

	//Variable de ponderación a~c
	w2 = (p.y - a.y - w1 * d.y) / e.y;

	//El punto p se encuentra dentro del triángulo
	//si se cumplen las 3 condiciones:
	if ((w1 >= 0.0) && (w2 >= 0.0) && ((w1 + w2) <= 1.0)) {
		//Punto dentro del triángulo
		return true;
	}
	else {
		//Punto fuera del triángulo
		return false;
	}
}
