// write a program to read and display the details of a student using structure within a structure.
#include<iostream>
using namespace std;
struct Date{
    int day;
    int month;
    int year;
};
struct Student{
    int roll;
    char name[20];
    Date dob; // nested structure
};
int main(){
    Student s;
    cout<<"Enter roll number: ";
    cin>>s.roll;
    cout<<"Enter name: ";
    cin>>s.name;
    cout<<"Enter date of birth (day month year): ";
    cin>>s.dob.day>>s.dob.month>>s.dob.year;
    cout<<"Student details are: "<<endl;
    cout<<"Roll number: "<<s.roll<<endl;
    cout<<"Name: "<<s.name<<endl;
    cout<<"Date of Birth: "<<s.dob.day<<"/"<<s.dob.month<<"/"<<s.dob.year<<endl;
    return 0;
}
//output
// Enter roll number: 101
// Enter name: Alice
// Enter date of birth (day month year): 15 8 2000
// Student details are:
// Roll nu