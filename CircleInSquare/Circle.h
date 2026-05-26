#pragma once
#include <iostream>

using namespace std;

class Circle
{
protected:
    double radius;

public:
    Circle();                    
    Circle(double r);
    Circle(const Circle& obj);

    double getRadius();
    void setRadius(double r);

    double getCircleArea();
    void showCircle();
};
