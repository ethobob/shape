#include "rectangle.h"

Rectangle::Rectangle()
{
	width = 0;
	height = 0;
}

Rectangle::Rectangle(const double width, const double height)
{
	this->width = width;
	this->height = height;
}

Rectangle::~Rectangle() {}

double Rectangle::area()const
{
	return width * height;
}

double Rectangle::perimeter()const
{
	return (width * 2) + (height * 2);
}

void Rectangle::print(std::ostream& os)const
{
	os  << "Width: " << width
		<< "\nHeight: " << height
		<< "\nArea: " << area()
		<< "\nPerimeter: " << perimeter() << "\n";
}
