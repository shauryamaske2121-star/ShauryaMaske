#include <iostream>
using namespace std;

class Shape {
public:
    virtual float area() const = 0;

    virtual ~Shape() {}
};

class Rectangle : public Shape {
private:
    float length, breadth;

public:
    Rectangle(float length, float breadth) {
        this->length = length;
        this->breadth = breadth;
    }

    float area() const override {
        return length * breadth;
    }
};

int main() {
    Rectangle r(5, 4);
    Rectangle *ptr = &r;

    cout << "Area using object: " << r.area() << endl;
    cout << "Area using pointer: " << ptr->area() << endl;

    Shape *shapePtr = &r;
    cout << "Area using abstract class pointer: " << shapePtr->area() << endl;

    return 0;
}
