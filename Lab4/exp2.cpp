#include <iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    Rectangle(int l = 0, int b = 0) {
        length = l;
        breadth = b;
    }

    ~Rectangle() {
        cout << "Destructor called for rectangle." << endl;
    }

    int area() {
        return length * breadth;
    }
};

int main() {
    Rectangle rectangles[3] = {Rectangle(), Rectangle(5, 4), Rectangle(6, 6)};

    for (int i = 0; i < 3; i++) {
        cout << "Area of rectangle " << i + 1 << " = " << rectangles[i].area() << endl;
    }

    return 0;
}
