#include <iostream>
 using namespace std;

class B;              // forward declaration

class A {
private:
   int x;
public:
   A(int v) { x = v; }
   friend int sum(A, B);      // friend function


};

class B {
private:
   int y;
public:
   B(int v) { y = v; }
   friend int sum(A, B);
};

int sum(A a, B b) {          // not a member, but can access x and y
   return a.x + b.y;
}

inline int square(int n) {    // inline function
    return n * n;
}

int main() {
   A obj1(10);
   B obj2(25);
   cout << "Sum using friend function = " << sum(obj1, obj2) << endl;
   cout << "Square using inline function = " << square(7) << endl;
   return 0;
}
