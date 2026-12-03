#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) {}

    friend bool operator<(const Distance& d1, const Distance& d2);

    void display() const {
        cout << feet << " ft " << inches << " in";
    }
};

bool operator<(const Distance& d1, const Distance& d2) {
    int total1 = d1.feet * 12 + d1.inches;
    int total2 = d2.feet * 12 + d2.inches;
    return total1 < total2;
}

int main() {
    Distance dist1(5, 9);
    Distance dist2(6, 2);

    if (dist1 < dist2) {
        dist1.display();
        cout << " is shorter than ";
        dist2.display();
        cout << "." << endl;
    } else {
        dist2.display();
        cout << " is shorter than ";
        dist1.display();
        cout << "." << endl;
    }

    return 0;
}