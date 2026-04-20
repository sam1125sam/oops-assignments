

#include <iostream>
using namespace std;



class Polygon {
protected:
    int width, height;

public:
    void set_value(int w, int h) {
        width = w;
        height = h;
    }

    // Virtual function
    virtual int calculate_area() {
        return 0;
    }
};

// Derived class Rectangle
class Rectangle : public Polygon {
public:
    int calculate_area() {
        return width * height;
    }
};

// Derived class Triangle
class Triangle : public Polygon {
public:
    int calculate_area() {
        return (width * height) / 2;
    }
};

int main() {
    Polygon *p;   // base class pointer
    Rectangle r;
    Triangle t;

    int w, h;

    cout << "enter width and height for rectangle: ";
    cin >> w >> h;
    r.set_value(w, h);

    cout << "enter width and height for triangle: ";
    cin >> w >> h;
    t.set_value(w, h);

    p = &r;
    cout << "area of rectangle : " << p->calculate_area() << endl;

    p = &t;
    cout << "area of triangle: " << p->calculate_area() << endl;

    return 0;
}

