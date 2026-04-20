#include <iostream>
using namespace std;

class B; // forward declaration

class A
{
private:
    int x;
public:
    void set(int a) { x = a; }
    void display() { cout << "A: " << x << endl; }

    friend void swap(A &, B &);
};

class B
{
private:
    int y;
public:
    void set(int b) { y = b; }
    void display() { cout << "B: " << y << endl; }

    friend void swap(A &, B &);
};

void swap(A &a, B &b)
{
    int temp = a.x;
    a.x = b.y;
    b.y = temp;
}

int main()
{
    A a;
    B b;

    a.set(10);
    b.set(20);

    swap(a, b);

    a.display();
    b.display();

    return 0;
}
