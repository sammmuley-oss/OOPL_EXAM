#include <iostream>
using namespace std;

int main() {
   int n = 5;
   int *arr = new int[n];           // allocate memory at run time

   for (int i = 0; i < n; i++)
      arr[i] = (i + 1) * 10;

   int sum = 0;
   for (int i = 0; i < n; i++) {
      cout << "arr[" << i << "] = " << arr[i] << endl;
      sum += arr[i];
   }
   cout << "Sum = " << sum << endl;

   delete[] arr;                 // release memory
   arr = nullptr;

   int *p = new int(99);     // single dynamic variable
   cout << "Dynamic value = " << *p << endl;
   delete p;
   return 0;
}
