#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string productName;
    double price;

public:
    Product(string name, double p) : productName(name), price(p) {}

    double operator-(const Product& other) const {
        return this->price - other.price;
    }

    string getName() const {
        return productName;
    }
};

int main() {
    Product p1("Laptop", 950.0);
    Product p2("Tablet", 600.0);

    double diff = p1 - p2;
    cout << "Price difference (" << p1.getName() << " - " << p2.getName() << "): $" << diff << endl;

    return 0;
}