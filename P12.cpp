#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v = 0) : value(v) {}

    friend Number operator+(const Number& n, int rhs);
    friend Number operator-(int lhs, const Number& n);

    int getValue() const {
        return value;
    }
};

Number operator+(const Number& n, int rhs) {
    return Number(n.value + rhs);
}

Number operator-(int lhs, const Number& n) {
    return Number(lhs - n.value);
}

int main() {
    Number obj1(50);
    Number obj2(30);

    // Operation 1: (obj1 + obj2) + 100
    Number res1 = Number(obj1.getValue() + obj2.getValue()) + 100;

    // Operation 2: (200 - obj2) + obj1
    Number res2 = (200 - obj2) + obj1.getValue();

    cout << "Result 1 (obj1 + obj2 + 100): " << res1.getValue() << endl;
    cout << "Result 2 (200 - obj2 + obj1): " << res2.getValue() << endl;

    return 0;
}