#include <iostream>
#include <string>
using namespace std;

enum Day { MON, TUE, WED, THU, FRI };

struct Employee {
   int id;
   string name;
   float salary;
};

int main() {
   Employee emp[3] = {
      {101, "Meera", 45000},
      {102, "Karan", 52000.5},
      {103, "Isha", 39000}
   };

     float total = 0;
     for (int i = 0; i < 3; i++) {
        cout << emp[i].id << " " << emp[i].name << " " << emp[i].salary << endl;
        total += emp[i].salary;
     }


    cout << "Total salary = " << total << endl;

    Day today = WED;
    cout << "Day number of WED = " << today << endl;
    if (today == WED)
        cout << "It is mid -week" << endl;
    return 0;
}
