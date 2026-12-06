#include <iostream>
using namespace std;

template <typename T>
class Calculator {
private:
    T a, b;

public:
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    T add() const {
        return a + b;
    }

    T subtract() const {
        return a - b;
    }

    T multiply() const {
        return a * b;
    }

    void divide() const {
        if (b == 0) {
            cout << "Division by zero is not allowed." << endl;
        } else {
            cout << "Division: " << a / b << endl;
        }
    }
};

int main() {
    Calculator<double> c(20.0, 5.0);

    cout << "Addition: " << c.add() << endl;
    cout << "Subtraction: " << c.subtract() << endl;
    cout << "Multiplication: " << c.multiply() << endl;
    c.divide();

    return 0;
}
