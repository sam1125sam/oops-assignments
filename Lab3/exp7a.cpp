#include <iostream>
using namespace std;

class Number
{
    int n;
public:
    void set(int x) { n = x; }
    void display() { cout << "Value: " << n << endl; }

    friend Number modify(Number);
};

Number modify(Number obj)
{
    obj.n += 10;
    return obj;
}

int main()
{
    Number a, b;

    a.set(20);
    b = modify(a);

    a.display();
    b.display();

    return 0;
}
