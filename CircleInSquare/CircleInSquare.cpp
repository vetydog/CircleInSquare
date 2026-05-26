#include "CircleInSquare.h"

CircleInSquare::CircleInSquare()
{
    side = 0;
    radius = 0;
}

CircleInSquare::CircleInSquare(double s)
    : Square(s), Circle(s / 2)
{
}

CircleInSquare::CircleInSquare(const CircleInSquare& obj)
    : Square(obj), Circle(obj)
{
}

void CircleInSquare::updateFromSquare()
{
    radius = side / 2;
}

void CircleInSquare::show()
{
    cout << "Circle inscribed in square" << endl;

    showSquare();
    showCircle();

    cout << "Diameter = Side = " << side << endl;
}