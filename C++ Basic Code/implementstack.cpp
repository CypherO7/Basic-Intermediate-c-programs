//  Write a code to implement stack data structure using Linked List. 
#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
class Stack {
private:
    Node* top; // Pointer to the top of the stack
public:
    Stack() : top(NULL) {} // Constructor to initialize the stack

    void push(int value) {
        Node* newNode = new Node{value, top};
        top = newNode;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow" << endl;
            return -1; // Indicate stack is empty
        }
        int poppedValue = top->data;
        Node* temp = top;
        top = top->next;
        delete temp; // Free memory
        return poppedValue;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return -1; // Indicate stack is empty
        }
        return top->data;
    }

    bool isEmpty() {
        return top == NULL;
    }

    void display() {
        Node* current = top;
        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};
int main() {
    Stack stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    cout << "Stack elements: ";
    stack.display();

    cout << "Top element is: " << stack.peek() << endl;

    cout << "Popped element: " << stack.pop() << endl;
    cout << "Stack elements after pop: ";
    stack.display();

    return 0;
}
// output
// Stack elements: 30 20 10
