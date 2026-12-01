#include <iostream>
using namespace std;

class Shape {                    // abstract class
public:
   virtual double area() = 0;         // pure virtual function
   virtual void show() { cout << "Shape area = " << area() << endl; }
   virtual ~Shape() {}
};

class Circle : public Shape {
   double r;
public:


     Circle(double radius) { r = radius; }
     double area() override { return 3.14159 * r * r; }
};

class Rectangle : public Shape {
   double l, b;
public:
   Rectangle(double length, double breadth) { l = length; b = breadth; }
   double area() override { return l * b; }
};

int main() {
   // Shape s; // Error: cannot create object of an abstract class
   Shape *shapes[2];
   shapes[0] = new Circle(3);
   shapes[1] = new Rectangle(4, 5);

     for (int i = 0; i < 2; i++) {
        shapes[i] ->show();
        delete shapes[i];
     }
     return 0;
}
