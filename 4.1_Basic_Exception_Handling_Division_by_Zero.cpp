#include <iostream>
using namespace std;

double divide(int a, int b) {
  if (b == 0)
      throw "Division by zero is not allowed";
  return (double)a / b;
}

int main() {
   try {
      cout << "10 / 2 = " << divide(10, 2) << endl;
      double r = divide(5, 0);               // exception thrown here
      cout << "5 / 0 = " << r << endl;
      cout << "This line is skipped" << endl;
   }
   catch (const char *msg) {
      cout << "Error: " << msg << endl;
   }
   cout << "Program continues normally" << endl;
   return 0;
}
