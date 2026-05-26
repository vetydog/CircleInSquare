#pragma once
#include <iostream>

using namespace std;

class Square
{
protected:
    double side;

public:
    Square();                 
    Square(double s);
    Square(const Square& obj);  

    double getSide();
    void setSide(double s);

    double getSquareArea();
    void showSquare();
};
