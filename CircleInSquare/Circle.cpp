#include "Circle.h"

Circle::Circle()
{
    radius = 0;
}

Circle::Circle(double r)
{
    radius = r;
}

Circle::Circle(const Circle& obj)
{
    radius = obj.radius;
}

double Circle::getRadius()
{
    return radius;
}

void Circle::setRadius(double r)
{
    radius = r;
}

double Circle::getCircleArea()
{
    return 3.14 * radius * radius;
}

void Circle::showCircle()
{
    cout << "Radius: " << radius << endl;
    cout << "Circle area: " << getCircleArea() << endl;
}