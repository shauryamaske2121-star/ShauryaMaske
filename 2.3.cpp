#include <iostream>
using namespace std;

class Number {
private:
    int value;
    static int count;

public:
    Number(int v) {
        value = v;
        count++;
    }

    static void showCount() {
        cout << "Number of objects: " << count << endl;
    }

    friend void showSum(Number a, Number b);
};

int Number::count = 0;

void showSum(Number a, Number b) {
    cout << "Sum of values: " << a.value + b.value << endl;
}

int main() {
    Number n1(10), n2(20);

    showSum(n1, n2);
    Number::showCount();

    Number n3(30);
    Number::showCount();
    return 0;
}
