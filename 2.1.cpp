#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    float basicSalary;
    float bonus;

public:
    Employee() {
        id = 0;
        name = "Unknown";
        basicSalary = 0;
        bonus = 0;
    }

    Employee(int i, string n, float salary, float b) {
        id = i;
        name = n;
        basicSalary = salary;
        bonus = b;
    }

    void display() const {
        cout << "\nEmployee ID: " << id;
        cout << "\nName: " << name;
        cout << "\nBasic Salary: " << basicSalary;
        cout << "\nBonus: " << bonus;
        cout << "\nTotal Salary: " << basicSalary + bonus << endl;
    }
};

int main() {
    Employee e1;
    Employee e2(101, "Amit", 30000, 5000);

    cout << "Default Constructor Object:";
    e1.display();

    cout << "\nParameterized Constructor Object:";
    e2.display();
    return 0;
}
