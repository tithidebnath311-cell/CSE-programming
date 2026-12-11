#include <iostream>
using namespace std;

template <typename T>
class Counter {
private:
    static int count;
public:
    Counter() { count++; }
    static void displayCount() { cout << "Count for this type: " << count << endl; }
};

template <typename T>
int Counter<T>::count = 0; 

int main() {
    Counter<int> c1, c2;
    Counter<double> d1, d2, d3;
    
    Counter<int>::displayCount();    
    Counter<double>::displayCount(); 
}