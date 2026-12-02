
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class Shape
{
    public:
    virtual void calculateArea() = 0;
    
};

class Circle: public Shape
{
    public:
    void calculateArea()
    {
        double Area, pi;
        int radius;

        pi = 3.142;

        cout << "Radius = ";
        cin >> radius;

        Area = pi * pow(radius, 2);

        cout << "Area of circle = " << Area << endl;
    }

};

class Rectangle: public Shape
{
    public:
    void calculateArea()
    {
        int length, width, Area;

        cout << "length = ";
        cin >> length;

        cout << "width = ";
        cin >> width;

        Area = length * width;

        cout << "Area of rectangle = " << Area << endl;
    }

};

int main()
{
    Circle circle1;
    Rectangle rectangle1;

    Shape *s1 = &circle1;
    Shape *s2 = &rectangle1;

    s1->calculateArea();
    s2->calculateArea();

    return 0;
}
