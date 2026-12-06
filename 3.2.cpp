#include <iostream>
using namespace std;

// Multiple inheritance
class InternalMarks {
protected:
    float internal;

public:
    void getInternal() {
        cout << "Enter internal marks: ";
        cin >> internal;
    }
};

class ExternalMarks {
protected:
    float external;

public:
    void getExternal() {
        cout << "Enter external marks: ";
        cin >> external;
    }
};

class TotalMarks : public InternalMarks, public ExternalMarks {
public:
    void displayTotal() {
        getInternal();
        getExternal();
        cout << "Total Marks: " << internal + external << endl;
    }
};

// Hierarchical inheritance
class Shape {
public:
    void message() const {
        cout << "This is a shape." << endl;
    }
};

class Circle : public Shape {
public:
    void area(float radius) const {
        cout << "Circle Area: " << 3.14159f * radius * radius << endl;
    }
};

class Square : public Shape {
public:
    void area(float side) const {
        cout << "Square Area: " << side * side << endl;
    }
};

int main() {
    TotalMarks t;
    t.displayTotal();

    Circle c;
    c.message();
    c.area(3);

    Square s;
    s.message();
    s.area(4);
    return 0;
}
