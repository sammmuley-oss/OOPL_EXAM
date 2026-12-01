#include <iostream>
using namespace std;

// Function overloading (compile          -time polymorphism)
int area(int side)         { return side * side; }
int area(int length, int width) { return length * width; }
double area(double radius)        { return 3.14159 * radius * radius; }

// Operator overloading
class Complex {
private:
   float real, imag;
public:
   Complex(float r = 0, float i = 0) {
      real = r;
      imag = i;
   }
   Complex operator+(const Complex &c) {
      return Complex(real + c.real, imag + c.imag);
   }
   void show() {
      cout << real << " + " << imag << "i" << endl;
   }
};

int main() {
   cout << "Area of square : " << area(5) << endl;
   cout << "Area of     rectangle : " << area(4, 6) << endl;
   cout << "Area of circle : " << area(2.0) << endl;

   Complex c1(3, 4), c2(1, 2), c3;
   c3 = c1 + c2;
   cout << "Sum of complex numbers: ";
   c3.show();
   return 0;
}
