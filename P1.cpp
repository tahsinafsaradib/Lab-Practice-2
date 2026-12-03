#include <iostream>
using namespace std;

class ResultCalculator {
public:
    int calculateTotal(int m1, int m2) {
        return m1 + m2;
    }

    int calculateTotal(int m1, int m2, int m3) {
        return m1 + m2 + m3;
    }

    double calculateTotal(double m1, double m2) {
        return m1 + m2;
    }
};

int main() {
    ResultCalculator calc;
    cout << "Total (2 int subjects): " << calc.calculateTotal(85, 90) << endl;
    cout << "Total (3 int subjects): " << calc.calculateTotal(78, 84, 91) << endl;
    cout << "Total (2 double subjects): " << calc.calculateTotal(88.5, 92.25) << endl;
    return 0;
}