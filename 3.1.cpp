#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;

public:
    void getName() {
        cout << "Enter name: ";
        getline(cin >> ws, name);
    }

    void showName() const {
        cout << "Name: " << name << endl;
    }
};

class Student : public Person {
protected:
    int rollNo;

public:
    void getStudent() {
        getName();
        cout << "Enter roll number: ";
        cin >> rollNo;
    }

    void showStudent() const {
        showName();
        cout << "Roll Number: " << rollNo << endl;
    }
};

class Result : public Student {
private:
    float marks;

public:
    void getResult() {
        getStudent();
        cout << "Enter marks: ";
        cin >> marks;
    }

    void showResult() const {
        showStudent();
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Result r;
    r.getResult();
    cout << "\nStudent Result:\n";
    r.showResult();
    return 0;
}
