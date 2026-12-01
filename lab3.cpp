#include <iostream>
using namespace std;

class DiscountCalculator {
public:
    double calculateDiscount(double price) { 
        return price * 0.05; 
    }
    double calculateDiscount(double price, double percent) { 
        return price * (percent / 100.0);
    }
    double calculateDiscount(double price, double percent, double coupon) { 
        return (price * (percent / 100.0)) + coupon;
    }
};

int main() {
    DiscountCalculator dc;
    double price = 1000;
    cout << "Discount 1: " << dc.calculateDiscount(price) << endl;
    cout << "Discount 2: " << dc.calculateDiscount(price, 10) << endl;
    cout << "Discount 3: " << dc.calculateDiscount(price, 10, 50) << endl;
    return 0;
}
