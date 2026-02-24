#include <iostream>
#include <cstring> // Required for strlen, strcpy
#include <cmath>   // Required for sqrt, pow, M_PI

using namespace std;

// Ensure M_PI is defined (some compilers don't have it by default)
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

class Circle {
    double x, y;         
    double radius;       
    char* name;          
    char* color;         

public:
    // 1. Default Constructor
    Circle() {
        x = 0;
        y = 0;
        radius = 1;
        
        // Allocate memory for default strings
        name = new char[8];
        strcpy(name, "Default");
        
        color = new char[6];
        strcpy(color, "White");
    }

    // 2. Parameterized Constructor
    Circle(const char* n, double cx, double cy, double r) {
        x = cx;
        y = cy;
        radius = r;

        // Allocate memory for name and copy it
        name = new char[strlen(n) + 1];
        strcpy(name, n);

        // Initialize color to default (since not passed in arguments)
        // We must allocate this, otherwise destructor will crash trying to free garbage
        color = new char[6];
        strcpy(color, "White");
    }

    // 3. Copy Constructor (Deep Copy)
    // CRITICAL: Needed because we have pointers (char*)
    Circle(const Circle &c) {
        x = c.x;
        y = c.y;
        radius = c.radius;

        // Deep copy name
        name = new char[strlen(c.name) + 1];
        strcpy(name, c.name);

        // Deep copy color
        color = new char[strlen(c.color) + 1];
        strcpy(color, c.color);
    }

    // 4. Destructor
    ~Circle() {
        delete[] name;
        delete[] color;
    }

    // Math Methods
    double area() {
        return M_PI * radius * radius;
    }

    double circumference() {
        return 2 * M_PI * radius;
    }

    // 5. Check if point is inside
    void contains(double px, double py) {
        // Distance formula: sqrt((x2-x1)^2 + (y2-y1)^2)
        double dist = sqrt(pow(px - x, 2) + pow(py - y, 2));
        
        if (dist < radius) {
            cout << "Point (" << px << ", " << py << ") is inside the circle " << name << "." << endl;
        } else if (dist == radius) {
             cout << "Point (" << px << ", " << py << ") is on the circle " << name << "." << endl;
        } else {
            cout << "Point (" << px << ", " << py << ") is outside the circle " << name << "." << endl;
        }
    }

    // 6. Check relationship with another circle
    // Note: Passing by value (Circle c) triggers Copy Constructor!
    void contains(Circle c) {
        double dist = sqrt(pow(c.x - x, 2) + pow(c.y - y, 2));

        if (dist + c.radius <= radius) {
            cout << "Circle " << c.name << " is inside the circle " << name << "." << endl;
        } else if (dist >= radius + c.radius) {
            cout << "Circle " << c.name << " is outside the circle " << name << "." << endl;
        } else {
            cout << "Circle " << c.name << " intersects with the circle " << name << "." << endl;
        }
    }

    // 7. Translate (Vector)
    void translate(double dx, double dy) {
        x += dx;
        y += dy;
    }

    // 8. Translate (Direction)
    void translate(string dir, double dist) {
        if (dir == "up") y += dist;
        else if (dir == "down") y -= dist;
        else if (dir == "right") x += dist;
        else if (dir == "left") x -= dist;
    }

    // 9. Scale
    void scale(double factor) {
        radius *= factor;
    }

    // 10. Setters
    void setName(const char* n) {
        // Delete old memory before assigning new
        delete[] name;
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }

    void setColor(const char* c) {
        // Delete old memory before assigning new
        delete[] color;
        color = new char[strlen(c) + 1];
        strcpy(color, c);
    }

    // Getters
    char* getName() { return name; }
    char* getColor() { return color; }

    // Display
    void display() {
        cout << "Circle Name: " << name << endl;
        cout << "Center: (" << x << ", " << y << ")" << endl;
        cout << "Radius: " << radius << endl;
        cout << "Area: " << area() << endl;
        cout << "Circumference: " << circumference() << endl;
        cout << "Color: " << color << endl;
    }
};

int main() {
    Circle c1("C1", 0, 0, 5);  
    Circle c2("C2", 6, 4, 1);
    Circle c3("C3", 2, 2, 3);
    Circle c4("C4", 1, 2, 2);
    
    c1.setColor("Red");  
    c2.setColor("Blue");

    c1.display();  
    cout << endl;  
    c2.display();    
    cout << endl;  

    // Test contains
    c1.contains(3, 5);  
    c1.contains(2, 2);  
    c1.contains(c2);    
    c1.contains(c3);      
    c1.contains(c4);      

    cout << endl;

    // Translate circle C1 by (2, 3)  
    c1.translate(2, 3);  
    c1.display();  
    cout << endl;  

    // Translate circle C1 upwards by 2 units  
    c1.translate("up", 2);  
    c1.display();  
    cout << endl;  

    // Scale circle C1 by a factor of 2  
    c1.scale(2);  
    c1.display();  
    
    return 0;
}