#include <iostream>
using namespace std;

class Temperature {
private:
    double value;
public:
    Temperature(double v = 0) { value = v; }
    Temperature operator-() {
        return Temperature(-value);
    }
    void display() { cout << "Temperature: " << value << endl; }
};

int main() {
    Temperature t1(25.5);
    cout << "Original: "; t1.display();
    Temperature t2 = -t1;
    cout << "Modified: "; t2.display();
    return 0;
}