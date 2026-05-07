//write a program to add two values of different data types using static polymorphism
#include<iostream>
using namespace std;
class AddValue{
    public:
    //function to add two integers
    int add(int a, int b){
        return a+b;
    }
    //function to add two floats
    float add(float a, float b){
        return a+b;
    }
};
int main(){
    AddValue obj;
    int int1, int2;
    float float1, float2;


    cout<<"Enter two integers: ";
    cin>>int1>>int2;
    cout<<"Sum of integers: "<<obj.add(int1, int2)<<endl;

    cout<<"Enter two floats: ";
    cin>>float1>>float2;
    cout<<"Sum of floats: "<<obj.add(float1, float2)<<endl;

    return 0;
}