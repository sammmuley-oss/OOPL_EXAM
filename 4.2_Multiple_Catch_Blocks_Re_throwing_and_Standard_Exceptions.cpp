#include <iostream>
#include <stdexcept>
using namespace std;

void checkAge(int age) {
   if (age < 0)
       throw age;                     // throws an int
   if (age > 150)
       throw out_of_range("Age is unrealistically large");
   cout << "Age " << age << " is valid" << endl;
}

void process(int age) {
   try {
      checkAge(age);
   }
   catch (int e) {
      cout << "Inner catch: negative age " << e << ", re         -throwing" << endl;


        throw;                       // re      -throw to outer handler
    }
}

int main() {
   int tests[3] = {25,   -5, 200};

    for (int i = 0; i < 3; i++) {
       try {
           process(tests[i]);
       }
       catch (int e) {
           cout << "Outer catch: invalid age " << e << endl;
       }
       catch (exception &e) {              // standard exception class
           cout << "Standard exception: " << e.what() << endl;
       }
       catch (...) {
           cout << "Unknown exception" << endl;
       }
    }
    return 0;
}
