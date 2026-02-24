#include <iostream>
using namespace std;

class Figure
{
protected:
    double dim1, dim2;

public:
    Figure(double d1, double d2)
    {
        dim1 = d1;
        dim2 = d2;
    }
    virtual double area() = 0; // pure virtual function
};

class Rectangle : public Figure
{
public:
    Rectangle(double d1, double d2) : Figure(d1, d2) {}
    double area()
    {
        return dim1 * dim2;
    }
};
class Triangle : public Figure
{
public:
    Triangle(double d1, double d2) : Figure(d1, d2) {}
    double area()
    {
        return 0.5 * dim1 * dim2;
    }
};

    int main()
    {
        Figure *p;
        Rectangle rect(10, 5);
        Triangle tri(10, 5);
        p = &rect;
        cout << "Area of Rectangle: " << p->area() << endl;
        p = &tri;
        cout << "Area of Triangle: " << p->area() << endl;
        
        return 0;
    }