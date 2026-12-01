#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    float inches;
public:
    Distance(int f, float i) { feet = f; inches = i; }
    friend bool operator<(Distance d1, Distance d2);
    void display() { cout << feet << "' " << inches << "\"" << endl; }
};

bool operator<(Distance d1, Distance d2) {
    float total1 = d1.feet * 12 + d1.inches;
    float total2 = d2.feet * 12 + d2.inches;
    return total1 < total2;
}

int main() {
    Distance d1(5, 6.5), d2(4, 11.0);
    cout << "Distance 1: "; d1.display();
    cout << "Distance 2: "; d2.display();
    if(d1 < d2) cout << "Distance 1 is shorter" << endl;
    else cout << "Distance 2 is shorter" << endl;
    return 0;
}