// There is a linked list. You have its first node address in a node pointer p. Write a program to reverse the linked list. (Its not printing the linked list in reverse order, but actually reversing the linked list in memory) without using fuctions.
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* reverseList(Node* p) {
    Node* prev = NULL;   // Previous pointer
    Node* curr = p;      // Current pointer
    Node* next = NULL;   // Next pointer

    while (curr != NULL) {
        next = curr->next;   // Save next node
        curr->next = prev;   // Reverse the link
        prev = curr;         // Move prev forward
        curr = next;         // Move curr forward
    }
    return prev;  // New head
}

void printList(Node* p) {
    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

int main() {
    Node* p = new Node{1, NULL};
    p->next = new Node{2, NULL};
    p->next->next = new Node{3, NULL};
    p->next->next->next = new Node{4, NULL};

    cout << "Original List: ";
    printList(p);

    p = reverseList(p);

    cout << "Reversed List: ";
    printList(p);

    return 0;
}
