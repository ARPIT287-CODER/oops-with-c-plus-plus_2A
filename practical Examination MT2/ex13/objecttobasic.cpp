#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }

    operator int() {
        return x;
    }
};

int main() {
    Number obj(20);

    int a = obj;

    cout << "Value = " << a;

    return 0;
}