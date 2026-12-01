#include <iostream>
using namespace std;

class Vehicle {
public:
   virtual void start() { cout << "Vehicle starts" << endl; } // virtual
   void type()       { cout << "Type: Vehicle" << endl; } // non           -virtual


     virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
   void start() override { cout << "Car starts with a key/button" << endl; }
   void type() { cout << "Type: Car" << endl; }
};

class Truck : public Vehicle {
public:
   void start() override { cout << "Truck starts with heavy                  -duty engine" << endl; }
};

class Motorbike : public Vehicle {
public:
   void start() override { cout << "Motorbike starts with a kick/self                  -start" << endl; }
};

int main() {
   Vehicle *v[3];
   v[0] = new Car();
   v[1] = new Truck();
   v[2] = new Motorbike();

     for (int i = 0; i < 3; i++)
        v[i] ->start();              // decided at run time (late binding)

     v[0] ->type();                // non     -virtual: decided at compile time

     for (int i = 0; i < 3; i++)
        delete v[i];
     return 0;
}
