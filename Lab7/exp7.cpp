#include <iostream>
using namespace std;

class Matrix {
    int a[2][2];

public:
    void input() {
        cout << "Enter 4 elements: ";
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                cin >> a[i][j];
    }

    void display() {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++)
                cout << a[i][j] << " ";
            cout << endl;
        }
    }

    friend Matrix operator*(Matrix, Matrix);
};

Matrix operator*(Matrix m1, Matrix m2) {
    Matrix result;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            result.a[i][j] = 0;
            for (int k = 0; k < 2; k++)
                result.a[i][j] += m1.a[i][k] * m2.a[k][j];
        }
    }
    return result;
}

int main() {
    Matrix m1, m2, m3;
    m1.input();
    m2.input();
    m3 = m1 * m2;
    cout << "Product matrix:" << endl;
    m3.display();
    return 0;
}
