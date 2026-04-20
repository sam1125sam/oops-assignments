#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ofstream file("NUM.TXT");

    if (!file) {
        cout << "Unable to create file." << endl;
        return 1;
    }

    for (int i = 1; i <= 200; i++)
        file << i << endl;

    file.close();
    cout << "Numbers 1 to 200 written to NUM.TXT" << endl;
    return 0;
}
