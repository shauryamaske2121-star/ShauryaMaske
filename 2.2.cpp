#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int bookId;
    string title;
    float price;

public:
    Book(int id, string t, float p) {
        bookId = id;
        title = t;
        price = p;
    }

    Book(const Book &b) {
        bookId = b.bookId;
        title = b.title;
        price = b.price;
    }

    void display() const {
        cout << "\nBook ID: " << bookId;
        cout << "\nTitle: " << title;
        cout << "\nPrice: " << price << endl;
    }
};

int main() {
    Book b1(10, "C++ Basics", 450);
    Book b2(b1);

    cout << "Original Book:";
    b1.display();

    cout << "\nCopied Book:";
    b2.display();
    return 0;
}

