#ifndef CIRCLE_H
#define CIRCLE_H

#include "shape.h"

class Circle : public Shape
{

private:
	double radius;
	static const double PI;

public:
	Circle();
	Circle(const double radius);
	~Circle();
	double area()const;
	double perimeter()const;
	void print(std::ostream& os)const;

};

#endif