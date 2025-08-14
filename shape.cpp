#include "shape.h"

int Shape::numOfShapes = 0;

Shape::Shape()
{
	numOfShapes++;
}

Shape::~Shape()
{
	numOfShapes--;
}

std::ostream& operator<<(std::ostream& os, const Shape& shape)
{
	shape.print(os);
	return os;
}