#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;

    Student() {
        rollNo = 1;
    }
};

class Test : virtual public Student {
public:
    float testMarks;

    Test() {
        testMarks = 40;
    }
};

class Sports : virtual public Student {
public:
    float sportsMarks;

    Sports() {
        sportsMarks = 10;
    }
};

class Result : public Test, public Sports {
public:
    void display() {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Test Marks: " << testMarks << endl;
        cout << "Sports Marks: " << sportsMarks << endl;
        cout << "Total Marks: " << testMarks + sportsMarks << endl;
    }
};

int main() {
    Result r;
    r.display();
    return 0;
}

