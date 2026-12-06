#include <iostream>
using namespace std;

template <typename T>
T findMaximum(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
T findMinimum(T a, T b) {
    return (a < b) ? a : b;
}

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Maximum: " << findMaximum(x, y) << endl;
    cout << "Minimum: " << findMinimum(x, y) << endl;

    swapValues(x, y);
    cout << "After swapping: x = " << x << ", y = " << y << endl;

    double p = 4.5, q = 2.5;
    cout << "Maximum of decimal values: " << findMaximum(p, q) << endl;
    return 0;
}
