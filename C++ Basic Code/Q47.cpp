// Program to Display the List of Students According to Their Marks
#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of students: ";
    cin >> n;
    string names[n];
    int marks[n];
    for(int i = 0; i < n; i++){
        cout << "Enter name of student " << i + 1 << ": ";
        cin >> names[i];
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }
    // Sorting students based on marks in descending order
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(marks[j] < marks[j + 1]){
                swap(marks[j], marks[j + 1]);
                swap(names[j], names[j + 1]);
            }
        }
    }
    cout << "\nStudents sorted by marks (highest to lowest):\n";
    for(int i = 0; i < n; i++){
        cout << names[i] << ": " << marks[i] << endl;
    }
    return 0;
}
