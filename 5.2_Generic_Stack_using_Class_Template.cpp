#include <iostream>
#include <string>
using namespace std;

template <class T>
class Stack {
private:


   T arr[10];
   int top;
public:
   Stack() { top = -1; }
   void push(T value) {
      if (top == 9) {
          cout << "Stack overflow" << endl;
          return;
      }
      arr[++top] = value;
   }
   T pop() {
      if (top == -1) {
          cout << "Stack underflow" << endl;
          return T();
      }
      return arr[top -- ];
   }
   bool isEmpty() { return top ==      -1; }
};

int main() {
   Stack<int> s1;
   s1.push(10);
   s1.push(20);
   s1.push(30);
   cout << "Popped from int stack: ";
   while (!s1.isEmpty())
      cout << s1.pop() << " ";
   cout << endl;

    Stack<string> s2;
    s2.push("C++");
    s2.push("is");
    s2.push("powerful");
    cout << "Popped from string stack: ";
    while (!s2.isEmpty())
       cout << s2.pop() << " ";
    cout << endl;

    s1.pop();           // underflow check
    return 0;
}
