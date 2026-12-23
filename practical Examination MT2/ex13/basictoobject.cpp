#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }

    void display() {
        cout << "Value = " << x;
    }
};

int main() {
    int a = 10;

    Number obj = a;  

    obj.display();

    return 0;
}