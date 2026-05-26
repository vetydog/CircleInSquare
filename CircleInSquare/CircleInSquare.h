#pragma once
#include "Square.h"
#include "Circle.h"

class CircleInSquare : public Square, public Circle
{
public:
    CircleInSquare();
    CircleInSquare(double side);
    CircleInSquare(const CircleInSquare& obj);

    void updateFromSquare();

    void show();
};