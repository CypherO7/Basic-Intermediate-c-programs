//given a linked list and a number T. check if there is a node value whose sum is T. 
#include<iostream>
using namespace std;
class Node{
    public:
    int Data;
    Node*next;
};
int main(){
    int n;
    int temp=4;
    int count=0;
    cout<<"Enter the value n: ";
    cin>>n;
    Node* p = nullptr;
    Node* q = nullptr;
    
    p = new Node;
    Node* t = p;
    cin >> p->Data;
    p->next = nullptr;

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
    for(int i=0; i < (count/2); i++){
        t=t->next;
    }
    cout<<t->Data<< " ";

    // Free allocated memory
    p = t;
    while (p != nullptr) {
        Node* temp = p;
        p = p->next;
        delete temp;
    }
    return 0;
}