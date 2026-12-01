#include <iostream>
using namespace std;

// ---- Multilevel inheritance: Animal     -> Mammal -> Dog ----
class Animal {
public:
   void eat() { cout << "Animal eats food" << endl; }
};
class Mammal : public Animal {
public:
   void feedMilk() { cout << "Mammal feeds milk to its young" << endl; }
};
class Dog : public Mammal {
public:
   void bark() { cout << "Dog barks" <<        endl; }
};

// ---- Multiple inheritance: Teacher + Researcher        -> Professor     ----
class Teacher {
public:
   void teach() { cout << "Professor teaches students" << endl; }
};
class Researcher {
public:
   void research() { cout << "Professor does research" << endl; }
};
class Professor : public Teacher, public Researcher {
};

int main() {
   Dog d;
   d.eat();
   d.feedMilk();
   d.bark();

  cout << " -----------------   " << endl;

  Professor p;
  p.teach();
  p.research();
  return 0;
}
