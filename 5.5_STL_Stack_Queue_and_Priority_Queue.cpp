#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main() {
   // Stack: Last In First Out
   stack<int> st;
   st.push(10); st.push(20); st.push(30);
   cout << "Stack top = " << st.top() << endl;
   cout << "Stack pop order: ";
   while (!st.empty()) {
      cout << st.top() << " ";
      st.pop();
   }
   cout << endl;

   // Queue: First In First Out


    queue<int> q;
    q.push(10); q.push(20); q.push(30);
    cout << "Queue front = " << q.front() << ", back = " << q.back() << endl;
    cout << "Queue dequeue order: ";
    while (!q.empty()) {
       cout << q.front() << " ";
       q.pop();
    }
    cout << endl;

    // Priority queue: largest element first
    priority_queue<int> pq;
    pq.push(25); pq.push(5); pq.push(40); pq.push(15);
    cout << "Priority queue order: ";
    while (!pq.empty()) {
       cout << pq.top() << " ";
       pq.pop();
    }
    cout << endl;
    return 0;
}
