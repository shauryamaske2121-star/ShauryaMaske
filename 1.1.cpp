#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks[3];
    float total;
    float percentage;

public:
    void acceptDetails() {
        cout << "Enter roll number: ";
        cin >> rollNo;

        cout << "Enter name: ";
        getline(cin >> ws, name);

        total = 0;
        cout << "Enter marks in 3 subjects: ";
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
            total += marks[i];
        }
    }

    void calculateResult() {
        percentage = total / 3.0f;
    }

    void displayDetails() const {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nTotal Marks: " << total;
        cout << "\nPercentage: " << percentage << "%";
        cout << "\nResult: " << (percentage >= 40 ? "PASS" : "FAIL") << endl;
    }
};

int main() {
    Student s;
    s.acceptDetails();
    s.calculateResult();
    s.displayDetails();
    return 0;
}
