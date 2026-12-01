#include <iostream>
using namespace std;

class BookCollection {
private:
    int books[10];
public:
    BookCollection() { for(int i=0; i<10; i++) books[i] = 0; }
    int& operator[](int index) {
        if(index < 0 || index >= 10) {
            cout << "Invalid Index!" << endl;
            exit(1);
        }
        return books[index];
    }
};

int main() {
    BookCollection bc;
    bc[0] = 101; bc[1] = 102; bc[5] = 105;
    cout << "Book at 0: " << bc[0] << endl;
    cout << "Book at 1: " << bc[1] << endl;
    cout << "Book at 5: " << bc[5] << endl;
    return 0;
}