// given a linked list and a number k. print the value of kth last node. k=6, 5 -> 7-> 3 -> 1 -> 4 -> 8 -> 9
#include<iostream>
using namespace std;
class Node{
    public:
    int Data;
    Node*next;
};
int main(){
    int n;
    int count=0;
    int k=6;
    cout<<"Enter the value n: ";
    cin>>n;
    Node*p;
    Node*q;
    
    p=new Node;
    Node*t=p;
    cin>>p->Data;
    p->next=NULL;

    for(int i = 0; i < n-1; i++){
        q=new Node;
        cin>>q->Data;
        q->next=NULL;
        p->next=q;
        p=q;
    }
    p=t;
    while(p!=NULL){
        cout<< p->Data;
        p = p->next;
        count++;
    }
    cout<<endl;

    for(int i=0; i < n-k; i++){
        t=t->next;
    }
    cout<<t->Data<< " ";

    return 0;
}