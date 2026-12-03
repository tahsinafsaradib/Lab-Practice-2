#include <iostream>
using namespace std;

class DiscountCalculator {
public:
    // Default 5% discount on price alone
    double calculateDiscount(double price) {
        return price * 0.05;
    }

    // Discount based on price and percentage
    double calculateDiscount(double price, double discountPercent) {
        return (price * discountPercent) / 100.0;
    }

    // Discount based on price, percentage, plus flat coupon
    double calculateDiscount(double price, double discountPercent, double coupon) {
        return ((price * discountPercent) / 100.0) + coupon;
    }
};

int main() {
    DiscountCalculator dc;
    cout << "Standard discount on $200: $" << dc.calculateDiscount(200.0) << endl;
    cout << "15% discount on $200: $" << dc.calculateDiscount(200.0, 15.0) << endl;
    cout << "15% + $25 coupon on $200: $" << dc.calculateDiscount(200.0, 15.0, 25.0) << endl;
    return 0;
}