#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <functional>
using namespace std;


void print(const vector<int> &v) {
   for (vector<int>::const_iterator it = v.begin(); it != v.end(); ++it)
      cout << *it << " ";
   cout << endl;
}

int main() {
   vector<int> v = {40, 10, 30, 20, 50};
   cout << "Original      : ";
   print(v);

   sort(v.begin(), v.end());                      // ascending
   cout << "Sorted ascending : ";
   print(v);

   sort(v.begin(), v.end(), greater<int>());     // descending
   cout << "Sorted descending : ";
   print(v);

   vector<int>::iterator pos = find(v.begin(), v.end(), 30);
   if (pos != v.end())
       cout << "30 found at index " << (pos        - v.begin()) << endl;

   cout << "Maximum = " << *max_element(v.begin(), v.end()) << endl;
   cout << "Sum = " << accumulate(v.begin(), v.end(), 0) << endl;
   return 0;
}
