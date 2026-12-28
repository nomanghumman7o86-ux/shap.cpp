#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;  

    virtual ~Shape() {
        cout << "Shape Destructor Called" << endl;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    void area() override {
        cout << "Area of Circle: "
             << 3.14 * radius * radius << endl;
    }

    ~Circle() {
        cout << "Circle Destructor Called" << endl;
    }
};


class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    void area() override {
        cout << "Area of Rectangle: "
             << length * width << endl;
    }

    ~Rectangle() {
        cout << "Rectangle Destructor Called" << endl;
    }
};

int main() {

    Shape* s1 = new Circle(5);
    Shape* s2 = new Rectangle(4, 6);

    s1->area();
    s2->area();

    delete s1;
    delete s2;

    return 0;
}
