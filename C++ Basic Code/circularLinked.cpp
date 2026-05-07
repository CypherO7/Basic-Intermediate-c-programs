// circular singly linked list 
#include<iostream>
using namespace std;
class Node{
    public:
    int Data;
    Node*next;
};
int main(){
    int n;
    cout<<"Enter the value n: ";
    cin>>n;
    Node*head = nullptr;
    Node*p;
    Node*q;

    // Create first node
    p = new Node;
    cin >> p->Data;
    p->next = nullptr;
    head = p;

    // Create remaining nodes
    for(int i = 0; i < n-1; i++){
        q = new Node;
        cin >> q->Data;
        q->next = nullptr;
        p->next = q;
        p = q;
    }

    p->next = head;

    cout << "Circular Linked List Created Successfully!" << endl;
    return 0;
}