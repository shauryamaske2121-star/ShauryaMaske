#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

class Distance {
private:
    int feet;
    int inches;

public:
    Distance(int f = 0, int i = 0) {
        feet = f + i / 12;
        inches = i % 12;
    }

    Distance operator+(const Distance &d) const {
        return Distance(feet + d.feet, inches + d.inches);
    }

    void display() const {
        cout << feet << " feet " << inches << " inches" << endl;
    }
};

int main() {
    Calculator c;
    cout << "Addition of two integers: " << c.add(5, 10) << endl;
    cout << "Addition of two decimal numbers: " << c.add(2.5, 3.5) << endl;
    cout << "Addition of three integers: " << c.add(1, 2, 3) << endl;

    Distance d1(5, 8), d2(3, 9);
    Distance d3 = d1 + d2;

    cout << "Sum of distances: ";
    d3.display();
    return 0;
}
