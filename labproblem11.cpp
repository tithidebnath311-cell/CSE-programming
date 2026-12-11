#include <iostream>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) { // Generic
    T temp = a; a = b; b = temp;
    cout << "Generic template called" << endl;
}

void swapValues(int &a, int &b) { 
    int temp = a; a = b; b = temp;
    cout << "Int overloaded called" << endl;
}

void swapValues(double &a, double &b) {
    double temp = a; a = b; b = temp;
    cout << "Double overloaded called" << endl;
}

int main() {
    int x=1, y=2; swapValues(x,y);
    double d1=1.1, d2=2.2; swapValues(d1,d2);
    char c1='X', c2='Y'; swapValues(c1,c2); 
}