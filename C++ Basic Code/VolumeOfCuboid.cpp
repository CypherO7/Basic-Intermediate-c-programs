// write a program to calculate the volume of a cuboid using default arguments
#include<iostream>
using namespace std;  
float volume(float length=1.0, float width=1.0, float height=1.0){
    return length * width * height;
}
int main(){
    float length, width, height;
    cout<<"Enter length, width and height of the cuboid (enter 0 to use default value): ";
    cin>>length>>width>>height;

    // Use default values if user enters 0
    if(length == 0) length = 1.0;
    if(width == 0) width = 1.0;
    if(height == 0) height = 1.0;

    cout<<"Volume of the cuboid: "<<volume(length, width, height)<<endl;

    return 0;
}