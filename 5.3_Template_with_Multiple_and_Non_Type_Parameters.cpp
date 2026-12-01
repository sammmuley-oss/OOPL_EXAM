#include <iostream>
 #include <string>
 using namespace std;

// Template with two type parameters


template <class T1, class T2>
class Pair {
private:
   T1 first;
   T2 second;
public:
   Pair(T1 a, T2 b) { first = a; second = b; }
   void show() {
      cout << "(" << first << ", " << second << ")" << endl;
   }
};

// Template with a non -type parameter
template <class T, int SIZE>
class MyArray {
private:
   T data[SIZE];
public:
   void fill(T value) {
      for (int i = 0; i < SIZE; i++)
          data[i] = value * (i + 1);
   }
   T sum() {
      T total = 0;
      for (int i = 0; i < SIZE; i++)
          total += data[i];
      return total;
   }
   int size() { return SIZE; }
};

int main() {
   Pair<int, string> p1(101, "Asha");
   Pair<string, double> p2("Price", 99.5);
   p1.show();
   p2.show();

    MyArray<int, 5> a;
    a.fill(2);           // 2, 4, 6, 8, 10
    cout << "Array size = " << a.size() << ", sum = " << a.sum() << endl;
    return 0;
}
