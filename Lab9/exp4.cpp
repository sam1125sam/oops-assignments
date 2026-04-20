#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ofstream source("source.txt");
    source << "This content will be copied to another file." << endl;
    source.close();

    ifstream inFile("source.txt");
    ofstream outFile("destination.txt");
    char ch;

    while (inFile.get(ch))
        outFile.put(ch);

    inFile.close();
    outFile.close();

    cout << "Contents copied from source.txt to destination.txt" << endl;
    return 0;
}
