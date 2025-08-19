#include <iostream>
using namespace std;

#define SIZE 5  // Maximum size of the stack

class Stack {
private:
    int arr[SIZE]; // Array to store stack elements
    int top;       // Index of the top element

public:
    Stack() { top = -1; } // Constructor initializes stack as empty
    // Push element onto stack
    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Stack overflow! Cannot push " << value << endl;
        } else {
            arr[++top] = value;
            cout << value << " pushed to stack." << endl;
        }
    }
    // Pop element from stack
    void pop() {
        if (top == -1) {
            cout << "Stack underflow! Nothing to pop." << endl;
        } else {
            cout << arr[top--] << " popped from stack." << endl;
        }
    }
    // View top element
    void peek() {
        if (top == -1) {
            cout << "Stack is empty." << endl;
        } else {
            cout << "Top element: " << arr[top] << endl;
        }
    }
    // Display all elements
    void display() {
        if (top == -1) {
            cout << "Stack is empty." << endl;
        } else {
            cout << "Stack elements: ";
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};


int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);
    s.display();

    s.pop();
    s.peek();
    s.display();

    return 0;
}