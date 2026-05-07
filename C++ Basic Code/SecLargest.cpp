//Write a program to find the second largest number using an array of n numbers.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int largest=arr[0];
    int second_largest=-1;
    for(int i=1;i<n;i++){
        if(arr[i]>largest){
            second_largest=largest;
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>second_largest){
            second_largest=arr[i];
        }
    }
    if(second_largest==-1){
        cout<<"There is no second largest element in the array"<<endl;
    }
    else{
        cout<<"The second largest element in the array is: "<<second_largest<<endl;
    }
    return 0;
}