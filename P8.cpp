#include <iostream>
using namespace std;

class Temperature {
private:
    double value;

public:
    Temperature(double v = 0.0) : value(v) {}

    Temperature operator-() const {
        return Temperature(-value);
    }

    double getValue() const {
        return value;
    }
};

int main() {
    Temperature t1(-12.5);
    Temperature t2 = -t1;

    cout << "Original temperature: " << t1.getValue() << " C" << endl;
    cout << "Modified temperature: " << t2.getValue() << " C" << endl;

    return 0;
}