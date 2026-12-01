#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

int main() {
   int arr[5] = {2, 4, 6, 8, 10};
   int *p = arr;                 // array name is address of first element

     cout << "Array elements using pointer: ";
     for (int i = 0; i < 5; i++)
        cout << *(p + i) << " ";
     cout << endl;

     int (*op)(int, int) = add;  // pointer to function
     cout << "add(6, 3) = " << op(6, 3) << endl;

     op = multiply;
     cout << "multiply(6, 3) = " << op(6, 3) << endl;

     int *ptr = &arr[0];
     int **pp = &ptr;             // pointer to pointer
     cout << "First element via pointer to pointer = " << **pp << endl;


   return 0;
}
