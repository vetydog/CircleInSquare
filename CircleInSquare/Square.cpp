#include "Square.h"

Square::Square()
{
    side = 0;
}

Square::Square(double s)
{
    side = s;
}

Square::Square(const Square& obj)
{
    side = obj.side;
}

double Square::getSide()
{
    return side;
}

void Square::setSide(double s)
{
    side = s;
}

double Square::getSquareArea()
{
    return side * side;
}

void Square::showSquare()
{
    cout << "Side: " << side << endl;
    cout << "Square area: " << getSquareArea() << endl;
}