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
    Complex c1(3.0, 4.0);
    Complex c2(3.0, 4.0);

    Complex sum = c1 + c2;
    cout << "Sum: ";
    sum.display();
    cout << endl;

    cout << "Are c1 and c2 equal? " << (c1 == c2 ? "Yes" : "No") << endl;

    return 0;
}