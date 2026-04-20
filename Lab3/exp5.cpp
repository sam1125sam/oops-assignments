#include <iostream>
using namespace std;

class Rectangle
{
    int width, height;
public:
    void getData()
    {
        cin >> width >> height;
    }

    void area()
    {
        cout << "Area: " << width * height << endl;
    }
};

int main()
{
    Rectangle r[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "Enter width and height: ";
        r[i].getData();
    }

    for (int i = 0; i < 3; i++)
    {
        r[i].area();
    }

    return 0;
}
