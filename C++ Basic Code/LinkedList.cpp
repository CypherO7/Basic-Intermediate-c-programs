// write a code to create a linked list of size n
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
    Node*p;
    Node*q;
    p=new Node;
    cin>>p->Data;
    p->next=NULL;

    for(int i = 0; i < n-1; i++){
        q=new Node;
        cin>>q->Data;
        q->next=NULL;
        p->next=q;
        p=q;
    }
    cout<<"Linked List Created Successfully!"<<endl;
    return 0;
}