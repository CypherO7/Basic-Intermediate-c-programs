// Program to Find the Next Date Using Unary Increment Operator
#include <iostream> 
using namespace std; 
class Date { 
int day, month, year; 
public: 
void input() { 
        cout << "Enter date (day month year): "; 
        cin >> day >> month >> year; 
    } 
 
    void display() { 
        cout << "Date: " << day << "/" << month << "/" << year << endl; 
    } 
 
    // Overload unary ++ operator (prefix) 
    void operator++() { 
        int daysInMonth; 
 
        // Determine days in month 
        if (month == 2) { // February 
            // Leap year check 
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) 
                daysInMonth = 29; 
            else 
                daysInMonth = 28; 
        } 
        else if (month == 4 || month == 6 || month == 9 || month == 11) 
            daysInMonth = 30; 
        else 
            daysInMonth = 31; 
 
        // Increment day 
        day++; 
 
        // Check if day exceeds month length 
        if (day > daysInMonth) { 
            day = 1; 
            month++; 
            if (month > 12) { 
                month = 1; 
                year++; 
            } 
        } 
    } 
}; 
 
int main() { 
    Date d; 
    d.input(); 
 
    cout << "\nOriginal "; 
    d.display(); 
 
    ++d;  // increment to next date 
 
    cout << "Next "; 
    d.display(); 
 
    return 0; 
} 