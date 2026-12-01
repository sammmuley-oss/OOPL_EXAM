#include <iostream>
using namespace std;

class Rectangle {
private:
   int length, width;
public:
   Rectangle() {             // default constructor
      length = 1;
      width = 1;
      cout << "Default constructor called" << endl;
   }
   Rectangle(int l, int w) {     // parameterized constructor
      length = l;
      width = w;
      cout << "Parameterized constructor called" << endl;
   }
   Rectangle(const Rectangle &r) { // copy constructor
      length = r.length;
      width = r.width;
      cout << "Copy constructor called" << endl;
   }
   int area() {
      return length * width;
   }
   ~Rectangle() {             // destructor
      cout << "Destructor called (area = " << area() << ")" << endl;
   }
};

int main() {
   Rectangle r1;
   Rectangle r2(5, 4);
   Rectangle r3 = r2;
   cout << "Area of r2 = " << r2.area() << endl;
   return 0;
}
