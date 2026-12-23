#include <iostream>
using namespace std;

class Student {
public:
    virtual void display() {
        cout << "Student marks are not available." << endl;
    }
};

class Result : public Student {
public:
    void display() {
        cout << "Student marks = 85" << endl;
    }
};

int main() {
    Student *s;
    Result r;

    s = &r;

    s->display();

    return 0;
}