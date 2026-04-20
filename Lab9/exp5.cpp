#include <cstring>
#include <fstream>
#include <iostream>
using namespace std;

int main() {
    char text[100];
    cout << "Enter a string: ";
    cin.getline(text, 100);

    int length = strlen(text);
    cout << "Length = " << length << endl;

    ofstream outFile("characters.txt");
    outFile << text;
    outFile.close();

    ifstream inFile("characters.txt");
    char ch;
    cout << "Characters fetched from file: ";
    while (inFile.get(ch))
        cout << ch;
    cout << endl;

    inFile.close();
    return 0;
}
