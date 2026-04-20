#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title, author, ISBN;
};

class Library {
    Book books[20];
    int count;

public:
    Library() {
        count = 0;
    }

    bool addNewBook(const string &title, const string &author, const string &ISBN) {
        if (count >= 20)
            return false;
        books[count].title = title;
        books[count].author = author;
        books[count].ISBN = ISBN;
        count++;
        return true;
    }

    bool removeBooks(const string &ISBN);

    void displayDetails() {
        cout << "Books in library:" << endl;
        for (int i = 0; i < count; i++) {
            cout << i + 1 << ". " << books[i].title << ", " << books[i].author
                 << ", ISBN: " << books[i].ISBN << endl;
        }
    }
};

bool Library::removeBooks(const string &ISBN) {
    for (int i = 0; i < count; i++) {
        if (books[i].ISBN == ISBN) {
            for (int j = i; j < count - 1; j++)
                books[j] = books[j + 1];
            count--;
            return true;
        }
    }
    return false;
}

int main() {
    Library library;
    library.addNewBook("C++ Primer", "Lippman", "101");
    library.addNewBook("OOP", "Balagurusamy", "102");
    library.addNewBook("Algorithms", "Cormen", "103");
    library.addNewBook("Data Structures", "Seymour", "104");
    library.addNewBook("Database Systems", "Korth", "105");

    library.displayDetails();
    cout << "\nRemoving ISBN 103..." << endl;
    library.removeBooks("103");
    library.displayDetails();

    return 0;
}
