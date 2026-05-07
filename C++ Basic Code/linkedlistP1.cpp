#include<iostream>
using namespace std;
class Node{
    public:
    Node*prev;
    int data;
    Node*next;
};
int main(){
    int n;
    cin>>n;

    Node*p;
    Node*q;

    p = new Node;
    p->prev=NULL;
    cin>>p->data;
    p->next=NULL;

    for (int i = 0; i < n-1; i++)
    {
        q=new Node;
        q->prev=NULL;
        cin>>q->data;
        q->next=NULL;
    }

    while (p->next!=NULL)
    {
        p=p->next;
    }
    q->prev=p;
    q->next=p->next;
    p->next=q;
    p->next->prev=q;

    cout>>p->data;
    return 0;
}