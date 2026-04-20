#include <iostream>
using namespace std;

class A
{
private:
    int x;
public:
    void set(int a) { x = a; }
    friend class B;
};

class B
{
public:
    void show(A a)
    {
        cout << "Value of A: " << a.x;
    }
};

int main()
{
    A a;
    B b;

    a.set(50);
    b.show(a);

    return 0;
}
