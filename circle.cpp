#include "circle.h"

const double Circle::PI = 3.14;

Circle::Circle()
{
	radius = 0;
}

Circle::Circle(const double radius)
{
	this->radius = radius;
}

Circle::~Circle() {}

double Circle::area()const
{
	return pow(radius, 2) * PI;
}

double Circle::perimeter()const
{
	return 2 * PI * radius;
}

void Circle::print(std::ostream& os)const
{
	os  << "Radius: " << radius
		<< "\nArea: " << area()
		<< "\nPerimeter: " << perimeter() << "\n";
}
