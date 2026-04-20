#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area not defined" << endl;
    }

    virtual void display() {
        cout << "This is a shape" << endl;
    }
};

class Circle : public Shape {
    float r;
public:
    Circle(float radius) { r = radius; }

    void area() {
        cout << "Circle Area: " << 3.14 * r * r << endl;
    }

    void display() {
        cout << "Shape: Circle" << endl;
    }
};

class Rect : public Shape {
    int l, b;
public:
    Rect(int x, int y) { l = x; b = y; }

    void area() {
        cout << "Rectangle Area: " << l * b << endl;
    }

    void display() {
        cout << "Shape: Rectangle" << endl;
    }
};

class Triangle2 : public Shape {
    int b, h;
public:
    Triangle2(int x, int y) { b = x; h = y; }

    void area() {
        cout << "Triangle Area: " << (b * h) / 2 << endl;
    }

    void display() {
        cout << "Shape: Triangle" << endl;
    }
};


int main() {
    Shape *s;

    Circle c(5);
    Rect r(4, 6);
    Triangle2 t(6, 4);

    s = &c;
    s->display();
    s->area();

    s = &r;
    s->display();
    s->area();

    s = &t;
    s->display();
    s->area();

    return 0;
}
