#include <iostream>
#include <string>
using namespace std;

template <class T>
T maxOf(T a, T b) {
   return (a > b) ? a : b;
}

template <class T>
void swapValues(T &a, T &b) {
   T temp = a;
   a = b;
   b = temp;
}

int main() {
   cout << "Max of 10 and 25 : " << maxOf(10, 25) << endl;
   cout << "Max of 3.5 and 2.1 : " << maxOf(3.5, 2.1) << endl;
   cout << "Max of 'a' and 'z'     : " << maxOf('a', 'z') << endl;

    string s1 = "Hello", s2 = "World";
    swapValues(s1, s2);
    cout << "After swapping strings: " << s1 << " " << s2 << endl;

    int x = 1, y = 2;
    swapValues(x, y);
    cout << "After swapping ints : " << x << " " << y << endl;
    return 0;
}
