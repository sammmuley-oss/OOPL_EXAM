#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:                 // hidden data
   int accNo;
   string holder;
   double balance;
public:
   BankAccount(int a, string h, double b) {
      accNo = a;
      holder = h;
      balance = b;
   }
   double getBalance() const { return balance; }     // getter
   void setHolder(string h) { holder = h; }     // setter

     void deposit(double amt) {
        if (amt > 0) {
            balance += amt;
            cout << "Deposited " << amt << endl;
        } else {
            cout << "Invalid deposit amount" << endl;
        }
     }
     void withdraw(double amt) {
        if (amt > 0 && amt <= balance) {
            balance -= amt;
            cout << "Withdrawn " << amt << endl;
        } else {
            cout << "Insufficient balance or invalid amount" << endl;
        }
     }
     void display() const {
        cout << "Acc No: " << accNo << ", Holder: " << holder
             << ", Balance: " << balance << endl;
     }
};

int main() {
   BankAccount acc(1001, "Neha", 5000);
   acc.display();
   acc.deposit(2000);
   acc.withdraw(500);
   acc.withdraw(10000);
   acc.deposit( -50);
   acc.setHolder("Neha Sharma");
   acc.display();


   return 0;
}
