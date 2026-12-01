#include <iostream>
using namespace std;

class ResultCalculator {
public:
    // 2 ta integer
    int calculateTotal(int m1, int m2) {
        return m1 + m2;
    }
    // 3 ta integer
    int calculateTotal(int m1, int m2, int m3) {
        return m1 + m2 + m3;
    }
    // 2 ta double
    double calculateTotal(double m1, double m2) {
        return m1 + m2;
    }
};

int main() {
    ResultCalculator rc;
    cout << "2 subject total int: " << rc.calculateTotal(85, 90) << endl;
    cout << "3 subject total int: " << rc.calculateTotal(70, 80, 90) << endl;
    cout << "2 subject total double: " << rc.calculateTotal(85.5, 92.3) << endl;
    return 0;
}