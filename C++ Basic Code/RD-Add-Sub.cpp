// write a program to read, display, add and substract two complex numbers. without using class and object.
#include<iostream>
using namespace std;
int main(){
    int a1,b1,a2,b2;
    cout<<"Enter the real and imaginary part of first complex number: ";
    cin>>a1>>b1;
    cout<<"Enter the real and imaginary part of second complex number: ";
    cin>>a2>>b2;
    cout<<"First complex number is: "<<a1<<" + "<<b1<<"i"<<endl;
    cout<<"Second complex number is: "<<a2<<" + "<<b2<<"i"<<endl;
    cout<<"Addition of two complex numbers is: "<<a1+a2<<" + "<<b1+b2<<"i"<<endl;
    cout<<"Subtraction of two complex numbers is: "<<a1-a2<<" + "<<b1-b2<<"i"<<endl;
    return 0;
}
