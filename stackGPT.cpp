#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s; // create a stack of integers

    // Push (add elements to the top)
    s.push(10); // Stack: [10]
    s.push(20); // Stack: [10, 20]
    s.push(30); // Stack: [10, 20, 30]

    cout << "Top element: " << s.top() << endl; // Shows 30

    // Pop (remove the top)
    s.pop(); // Removes 30 → Stack: [10, 20]

    cout << "Now top element: " << s.top() << endl; // Shows 20

    return 0;
}
