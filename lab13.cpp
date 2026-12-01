#include <iostream>
using namespace std;

class Complex {
private:
    double real, imaginary;
public:
    Complex(double r = 0, double i = 0) { real = r; imaginary = i; }
    Complex operator+(Complex c) {
        return Complex(real + c.real, imaginary + c.imaginary);
    }
    bool operator==(Complex c) {
        return (real == c.real && imaginary == c.imaginary);
    }
    void display() { cout << real << " + " << imaginary << "i" << endl; }
};

int main() {
    Complex c1(3, 4), c2(1, 2);
    Complex c3 = c1 + c2;
    cout << "Sum: "; c3.display();
    if(c1 == c2) cout << "Equal" << endl;
    else cout << "Not Equal" << endl;
    return 0;
}