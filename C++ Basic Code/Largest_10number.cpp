//write a program to display the largest of 10 number using ternary operator

#include<iostream>
using namespace std;

int main()
{
    int a[10],i,l;
    cout<<"Enter 10 numbers: ";
    for(i=0;i<10;i++)
    {
        cin>>a[i];
    }
    l=a[0];
    for(i=1;i<10;i++)
    {
        l=(a[i]>l)?a[i]:l;
    }
    cout<<"The largest number is: "<<l;
    return 0;
}