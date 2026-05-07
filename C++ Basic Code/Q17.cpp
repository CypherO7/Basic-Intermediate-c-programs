//write a program to generate calendar of a month given the start day and the number of days in that month

#include<iostream>
using namespace std;
int main(){
    int start_day, num_days;
    cout<<"Enter the start day (1=Monday, 2=Tuesday, ..., 7=Sunday): ";
    cin>>start_day;
    cout<<"Enter the number of days in the month: ";
    cin>>num_days;

    cout<<"Mon Tue Wed Thu Fri Sat Sun"<<endl;

    // Print leading spaces for the first week
    for(int i=1; i<start_day; i++){
        cout<<"    ";
    }

    // Print the days of the month
    for(int day=1; day<=num_days; day++){
        cout<<day;
        if(day<10) cout<<"   "; // Align single digit days
        else cout<<"  "; // Align double digit days

        // Move to next line after Sunday
        if((day + start_day - 1) % 7 == 0){
            cout<<endl;
        }
    }
    cout<<endl; // Final newline after printing all days

    return 0;
}
