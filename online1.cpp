#include <bits\stdc++.h>
using namespace std;

class Point
{
    double x, y;

public:
    Point()
    {
        x = 0;
        y = 0;
    }

    Point(double x, double y)
    {
        this->x = x;
        this->y = y;
    }
    void setCoordinates(double x, double y)

    {
        this->x = x;
        this->y = y;
    }
    Point translate(double dx, double dy)
    {
        Point p;
        p.x = x + dx;
        p.y = y + dy;
        return p;
    }
    double cross(const Point &other)
    {
        return x * other.y - y * other.x;
    }
    double getdistance(const Point &other)
    {
        return sqrt((x - other.x) * (x - other.x) + (y - other.y) * (y - other.y));
    }
    void display()
    {
        cout << "(" << x << ", " << y << ")\n";
    }
};

class Polygon
{

    Point *vertices;
    int numVertices;

public:
    void addVertex(Point P)
    {
        Point *newVertices = new Point[numVertices + 1];
        for (int i = 0; i < numVertices; i++)
        {
            newVertices[i] = vertices[i];
        }
        newVertices[numVertices] = P;
        delete[] vertices;
        vertices = newVertices;
        numVertices++;
    }
    double getPerimeter()
    {
        double perimeter = 0.0;
        for (int i = 0; i < numVertices; i++)
        {
            perimeter += vertices[i].getdistance(vertices[(i + 1) % numVertices]);
        }
        return perimeter;
    }

    double getArea()
    {
        double area = 0.0;
        for (int i = 0; i < numVertices; i++)
        {
            area += vertices[i].cross(vertices[(i + 1) % numVertices]);
        }
        return fabs(area) / 2.0;
    }
    Polygon()
    {
        vertices = nullptr;
        numVertices = 0;
    }
    Polygon(const Polygon &other)
    {
        numVertices = other.numVertices;
        vertices = new Point[numVertices];
        for (int i = 0; i < numVertices; i++)
        {
            vertices[i] = other.vertices[i];
        }
    }

    Polygon translate(double dx, double dy)
    {
        Polygon translatedPolygon;
        for (int i = 0; i < numVertices; i++)
        {
            Point translatedPoint = vertices[i].translate(dx, dy);
            translatedPolygon.addVertex(translatedPoint);
        }
        return translatedPolygon;
    }

    ~Polygon()
    {
        delete[] vertices;
    }


    void display()
    {
        for (int i = 0; i < numVertices; i++)
        {
            vertices[i].display();
        }
    }



};