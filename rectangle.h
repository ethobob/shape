#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "shape.h"

class Rectangle : public Shape
{

private:
	double width;
	double height;

public:
	Rectangle();
	Rectangle(const double width, const double height);
	~Rectangle();
	double area()const;
	double perimeter()const;
	void print(std::ostream& os)const;

};

#endif

