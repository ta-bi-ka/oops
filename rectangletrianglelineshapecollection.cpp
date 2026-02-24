#include<bits\stdc++.h>

using namespace std;

class Rectangle
{
    double length;
    double width;
    string color;
public:
    Rectangle()
    {
        length = 0;
        width = 0;
        color = "";
    }
    Rectangle(double l, double w, string c)
    {
        length = l;
        width = w;
        color = c;
}

    double getArea()
    {
        return length * width;
    }
    double getPerimeter()
    {
        return 2 * (length + width);
    }
    void display()
    {
        cout << "Rectangle - Length: " << length << ", Width: " << width << ", Color: " << color << endl;
        cout << "Area: " << getArea() << ", Perimeter: " << getPerimeter() << endl;
    }
    string getColor()
    {
        return color;
    }
    void setColor(string c)
    {
        color = c;
    }
};


class Triangle
{
    double sideA;
    double sideB;
    double sideC;
    string color;
public:
    Triangle()
    {
        sideA = 0;
        sideB = 0;
        sideC = 0;
        color = "";
    }
    Triangle(double a, double b, double c, string col)
    {
        sideA = a;
        sideB = b;
        sideC = c;
        color = col;
    }
    double getArea()
    {
        double s = (sideA + sideB + sideC) / 2;
        return sqrt(s * (s - sideA) * (s - sideB) * (s - sideC));
    }
    double getPerimeter()
    {
        return sideA + sideB + sideC;
    }
    void display()
    {
        cout << "Triangle - Sides: " << sideA << ", " << sideB << ", " << sideC << ", Color: " << color << endl;
        cout << "Area: " << getArea() << ", Perimeter: " << getPerimeter() << endl;
    }
    string getColor()
    {
        return color;
    }
    void setColor(string c)
    {
        color = c;
    }
};
class circle
{
    
    double radius;
    char* color;

public:
    circle()
    {
        radius = 0;
        color = new char[1];
        color[0] = '\0';
    }
    circle(double r, const char* c)
    {
        radius = r;
        color = new char[strlen(c) + 1];
        strcpy(color, c);
    }
    ~circle()
    {
        delete[] color;
    }
    double area()
    {
        return M_PI * radius * radius;
    }
    double circumference()
    {
        return 2 * M_PI * radius;
    }
    string getColor()
    {
        return string(color);
    }
    void setColor(const char* c)
    {
        delete[] color;
        color = new char[strlen(c) + 1];
        strcpy(color, c);
    }
};

class shapeCollection
{
    Rectangle* rectangles;
    Triangle* triangles;
    circle* circles;
    int numRectangles;
    int numTriangles;
    int numCircles;
public:
    shapeCollection()
    {
        rectangles = nullptr;
        triangles = nullptr;
        circles = nullptr;
        numRectangles = 0;
        numTriangles = 0;
        numCircles = 0;
    }

    shapeCollection(const shapeCollection &other)
    {
        numRectangles = other.numRectangles;
        rectangles = new Rectangle[numRectangles];
        for (int i = 0; i < numRectangles; i++)
        {
            rectangles[i] = other.rectangles[i];
        }

        numTriangles = other.numTriangles;
        triangles = new Triangle[numTriangles];
        for (int i = 0; i < numTriangles; i++)
        {
            triangles[i] = other.triangles[i];
        }

        numCircles = other.numCircles;
        circles = new circle[numCircles];
        for (int i = 0; i < numCircles; i++)
        {
            circles[i] = other.circles[i];
        }
    }

    shapeCollection(Rectangle* rects, int numRects, Triangle* tris, int numTris, circle* circs, int numCircs)
    {
        numRectangles = numRects;
        rectangles = new Rectangle[numRectangles];
        for (int i = 0; i < numRectangles; i++)
        {
            rectangles[i] = rects[i];
        }

        numTriangles = numTris;
        triangles = new Triangle[numTriangles];
        for (int i = 0; i < numTriangles; i++)
        {
            triangles[i] = tris[i];
        }

        numCircles = numCircs;
        circles = new circle[numCircles];
        for (int i = 0; i < numCircles; i++)
        {
            circles[i] = circs[i];
        }
    }
    void addRectangle(Rectangle r)
    {
        Rectangle* newRectangles = new Rectangle[numRectangles + 1];
        for (int i = 0; i < numRectangles; i++)
        {
            newRectangles[i] = rectangles[i];
        }
        newRectangles[numRectangles] = r;
        delete[] rectangles;
        rectangles = newRectangles;
        numRectangles++;
    }
    void addTriangle(Triangle t)
    {
        Triangle* newTriangles = new Triangle[numTriangles + 1];
        for (int i = 0; i < numTriangles; i++)
        {
            newTriangles[i] = triangles[i];
        }
        newTriangles[numTriangles] = t;
        delete[] triangles;
        triangles = newTriangles;
        numTriangles++;
    }
    void addCircle(circle c)
    {
        circle* newCircles = new circle[numCircles + 1];
        for (int i = 0; i < numCircles; i++)
        {
            newCircles[i] = circles[i];
        }
        newCircles[numCircles] = c;
        delete[] circles;
        circles = newCircles;
        numCircles++;
    }
    void displayAllShapes()
    {
        cout << "Rectangles:" << endl;
        for (int i = 0; i < numRectangles; i++)
        {
            rectangles[i].display();
            cout << "---------------------" << endl;
        }
        cout << "Triangles:" << endl;
        for (int i = 0; i < numTriangles; i++)
        {
            triangles[i].display();
            cout << "---------------------" << endl;
        }
        cout << "Circles:" << endl;
        for (int i = 0; i < numCircles; i++)
        {
            cout << "Circle - Radius: " << circles[i].area() / M_PI / circles[i].area() * M_PI << ", Color: " << circles[i].getColor() << endl;
            cout << "Area: " << circles[i].area() << ", Circumference: " << circles[i].circumference() << endl;
            cout << "---------------------" << endl;
        }
    }
    ~shapeCollection()
    {
        delete[] rectangles;
        delete[] triangles;
        delete[] circles;
    }
    int getrectanglecount()
    {
        return numRectangles;
    }
    int gettrianglecount()
    {
        return numTriangles;
    }
    int getcirclecount()
    {
        return numCircles;
    }
    void printrectanglesbycolor(string color)
    {
        cout << "Rectangles with color " << color << ":" << endl;
        for (int i = 0; i < numRectangles; i++)
        {
            if (rectangles[i].getColor() == color)
            {
                rectangles[i].display();
                cout << "---------------------" << endl;
            }
        }
    }
    void printtrianglesbycolor(string color)
    {
        cout << "Triangles with color " << color << ":" << endl;
        for (int i = 0; i < numTriangles; i++)
        {
            if (triangles[i].getColor() == color)
            {
                triangles[i].display();
                cout << "---------------------" << endl;
            }
        }
    }
    void printcirclesbycolor(string color)
    {
        cout << "Circles with color " << color << ":" << endl;
        for (int i = 0; i < numCircles; i++)
        {
            if (circles[i].getColor() == color)
            {
                cout << "Circle - Radius: " << circles[i].area() / M_PI / circles[i].area() * M_PI << ", Color: " << circles[i].getColor() << endl;
                cout << "Area: " << circles[i].area() << ", Circumference: " << circles[i].circumference() << endl;
                cout << "---------------------" << endl;
            }
        }
    }

};