#ifndef SHAPE_H
#define SHAPE_H

#include <cmath>
#include <ostream>

class Shape
{

public:
	static int numOfShapes;
	Shape();
	virtual ~Shape();
	virtual double area()const = 0;
	virtual double perimeter()const = 0;
	virtual void print(std::ostream& os)const = 0;

};

std::ostream& operator<<(std::ostream& os, const Shape& shape);

#endif

