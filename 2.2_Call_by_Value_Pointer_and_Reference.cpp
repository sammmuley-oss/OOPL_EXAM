#include <iostream>
using namespace std;

void swapByValue(int a, int b) {
   int t = a; a = b; b = t;
}
void swapByPointer(int *a, int *b) {
   int t = *a; *a = *b; *b = t;
}
void swapByReference(int &a, int &b) {
   int t = a; a = b; b = t;
}

int main() {
   int x = 10, y = 20;

    swapByValue(x, y);
    cout << "After call by value    : x = " << x << ", y = " << y << endl;

    swapByPointer(&x, &y);
    cout << "After call by pointer : x = " << x << ", y = " << y << endl;

    swapByReference(x, y);
    cout << "After call by reference : x = " << x << ", y = " << y << endl;

    int *p = &x;
    cout << "Value of x accessed through pointer = " << *p << endl;
    return 0;
}
