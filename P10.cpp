#include <iostream>
#include <stdexcept>
using namespace std;

class BookCollection {
private:
    int ids[10];

public:
    BookCollection() {
        for (int i = 0; i < 10; ++i) {
            ids[i] = 0;
        }
    }

    int& operator[](int index) {
        if (index < 0 || index >= 10) {
            throw out_of_range("Index out of range (must be 0 to 9).");
        }
        return ids[index];
    }
};

int main() {
    BookCollection shelf;
    shelf[0] = 1001;
    shelf[1] = 1005;
    shelf[4] = 1020;

    cout << "Book at index 0: " << shelf[0] << endl;
    cout << "Book at index 1: " << shelf[1] << endl;
    cout << "Book at index 4: " << shelf[4] << endl;

    return 0;
}