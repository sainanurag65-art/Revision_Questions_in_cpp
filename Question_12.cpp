#include <iostream>
using namespace std;

// Base class
class Shape
{
public:
    virtual void calculateArea()
    {
        cout << "Area calculation" << endl;
    }
};

// Derived class Circle
class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    void calculateArea() override
    {
        cout << "Area of Circle = " << 3.14159 * radius * radius << endl;
    }
};

// Derived class Rectangle
class Rectangle : public Shape
{
private:
    float length, width;

public:
    Rectangle(float l, float w)
    {
        length = l;
        width = w;
    }

    void calculateArea() override
    {
        cout << "Area of Rectangle = " << length * width << endl;
    }
};

// Derived class Triangle
class Triangle : public Shape
{
private:
    float base, height;

public:
    Triangle(float b, float h)
    {
        base = b;
        height = h;
    }

    void calculateArea() override
    {
        cout << "Area of Triangle = " << 0.5 * base * height << endl;
    }
};

int main()
{
    Shape *shape;

    Circle c(5);
    Rectangle r(10, 6);
    Triangle t(8, 4);

    shape = &c;
    shape->calculateArea();

    shape = &r;
    shape->calculateArea();

    shape = &t;
    shape->calculateArea();

    return 0;
}