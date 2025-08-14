#include <iostream>
#include "rectangle.h"
#include "circle.h"

int main()
{

	Rectangle rect(5.5, 4);
	Shape* circle = new Circle(3);
	std::cout << rect << "\n";
	std::cout << *circle << "\n";
	std::cout << Shape::numOfShapes << "\n";
	delete circle;
	std::cout << Shape::numOfShapes << "\n";

	return 0;
}