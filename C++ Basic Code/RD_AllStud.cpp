// write a program to read and display information of all students in the class.
#include<iostream>
using namespace std;
struct Student{
    int roll;
    char name[20];
    float marks;
};
int main(){
    int n;
    cout<<"Enter number of students: ";
    cin>>n;
    Student s[n];
    for(int i=0;i<n;i++){
        cout<<"Enter details of student "<<i+1<<endl;
        cout<<"Enter roll number: ";
        cin>>s[i].roll;
        cout<<"Enter name: ";
        cin>>s[i].name;
        cout<<"Enter marks: ";
        cin>>s[i].marks;
    }
    cout<<"Details of all students are: "<<endl;
    for(int i=0;i<n;i++){
        cout<<"Student "<<i+1<<endl;
        cout<<"Roll number: "<<s[i].roll<<endl;
        cout<<"Name: "<<s[i].name<<endl;
        cout<<"Marks: "<<s[i].marks<<endl;
    }
    return 0;
}
//output
// Enter number of students: 2
// Enter details of student 1
// Enter roll number: 101
// Enter name: Alice
// Enter marks: 85.5
// Enter details of student 2
// Enter roll number: 102
// Enter name: Bob
// Enter marks: 90.0
// Details of all students are:
// Student 1
// Roll number: 101
// Name: Alice
// Marks: 85.5
// Student 2
// Roll number: 102
// Name: Bob