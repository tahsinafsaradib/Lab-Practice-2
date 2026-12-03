#include <iostream>
using namespace std;

class Complex {
private:
    double real;
    double imaginary;

public:
    Complex(double r = 0.0, double im = 0.0) : real(r), imaginary(im) {}

    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    bool operator==(const Complex& other) const {
        return (real == other.real) && (imaginary == other.imaginary);
    }

    void display() const {
        cout << real << " + " << imaginary << "i";
    }
};

int main() {
    Complex c1(2.5, 1.5);
    Complex c2(4.0, 3.5);

    Complex sum = c1 + c2;
    cout << "Addition result: ";
    sum.display();
    cout << endl;

    cout << "Are c1 and c2 equal? " << (c1 == c2 ? "True" : "False") << endl;

    return 0;
}