#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int id;
    string name;
    float price;
    int quantity;

public:
    void acceptDetails() {
        cout << "Enter product ID: ";
        cin >> id;
        cout << "Enter product name: ";
        getline(cin >> ws, name);
        cout << "Enter price: ";
        cin >> price;
        cout << "Enter quantity sold: ";
        cin >> quantity;
    }

    void displayDetails() const {
        cout << "\nProduct ID: " << id;
        cout << "\nProduct Name: " << name;
        cout << "\nPrice: " << price;
        cout << "\nQuantity: " << quantity;
        cout << "\nTotal Bill: " << price * quantity << endl;
    }
};

int main() {
    const int SIZE = 3;
    Product products[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cout << "\nEnter details of product " << i + 1 << endl;
        products[i].acceptDetails();
    }

    cout << "\n--- PRODUCT DETAILS ---\n";
    for (int i = 0; i < SIZE; i++) {
        products[i].displayDetails();
    }
    return 0;
}
