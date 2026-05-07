// circular doubly linked list
#include<iostream>
using namespace std;
class Node{
    public:
    int Data;
    Node* next;
    Node* prev;
};

int main(){
    int n;
    cout<<"Enter the value n: ";
    cin>>n;
    Node* head = nullptr;
    Node* p = nullptr;
    Node* q = nullptr;

        head = new Node;
        cin >> head->Data;
        head->next = nullptr;
        head->prev = nullptr;
        p = head;

        for (int i = 1; i < n; i++) {
            q = new Node;
            cin >> q->Data;
            q->next = nullptr;
            q->prev = p;
            p->next = q;
            p = q;
        }

        // Make it circular
        p->next = head;
        head->prev = p;

    cout << "Linked List Created Successfully!" << endl;
    return 0;
}