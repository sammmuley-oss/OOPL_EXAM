#include <iostream>
using namespace std;

class Box {
private:
   int length;
public:
   Box(int l) { length = l; }
   Box& setLength(int length) {
      this ->length = length;       // 'this' separates member from parameter
      return *this;           // allows chaining
   }
   bool isSame(Box *other) {
      return this == other;
   }
   void show() {


         cout << "Length = " << length << endl;
     }
};

int main() {
   Box b1(10);
   Box *p = &b1;                     // pointer to object

     p ->show();
     (*p).show();
     p ->setLength(25).show();

     cout << "Is p pointing to b1? " << (b1.isSame(p) ? "Yes" : "No") << endl;

     Box *q = new Box(40);          // object created dynamically
     q ->show();
     delete q;
     return 0;
}
