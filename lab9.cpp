#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string productName;
    double price;
public:
    Product(string n, double p) { productName = n; price = p; }
    double operator-(Product p) {
        return price - p.price;
    }
};

int main() {
    Product p1("Laptop", 60000);
    Product p2("Mobile", 25000);
    cout << "Price Difference: " << p1 - p2 << endl;
    return 0;
}