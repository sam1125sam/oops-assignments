#include <iostream>
using namespace std;

class Number
{
    int n;
public:
    void set(int x) { n = x; }
    void display() { cout << "Value: " << n << endl; }

    friend void modify(Number &);
};

void modify(Number &obj)
{
    obj.n += 10;
}

int main()
{
    Number a;

    a.set(20);
    modify(a);

    a.display();

    return 0;
}
