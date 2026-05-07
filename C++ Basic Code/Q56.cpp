//Program with Class Bill: Users Can Pay by Cheque or Cash Using Inheritance 
#include <iostream> 
using namespace std; 
 
// Base class 
class Bill { 
public: 
    string customerName; 
    float amount; 
 
    void inputBill() { 
        cout << "Enter customer name: "; 
        cin >> customerName; 
        cout << "Enter bill amount: "; 
        cin >> amount; 
    } 
    void displayBill() { 
        cout << "Customer Name: " << customerName << endl; 
        cout << "Bill Amount: " << amount << endl; 
    } 
}; 
 
// Derived class for Cash payment 
class Cash : public Bill { 
public: 
    void displayCashPayment() { 
        cout << "\n--- Payment by Cash ---\n"; 
        displayBill(); 
        cout << "Payment Method: Cash\n"; 
    } 
}; 
 
// Derived class for Cheque payment 
class Cheque : public Bill { 
public: 
    string chequeNo; 
    void inputCheque() { 
        cout << "Enter cheque number: "; 
        cin >> chequeNo; 
    } 
    void displayChequePayment() { 
        cout << "\n--- Payment by Cheque ---\n"; 
        displayBill(); 
        cout << "Payment Method: Cheque\n"; 
        cout << "Cheque Number: " << chequeNo << endl; 
    } 
}; 
 
int main() { 
    int choice; 
    cout << "Choose payment type (1-Cash, 2-Cheque): "; 
    cin >> choice; 
 
    if (choice == 1) { 
        Cash c; 
        c.inputBill(); 
        c.displayCashPayment(); 
    } 
    else if (choice == 2) { 
        Cheque ch; 
        ch.inputBill(); 
        ch.inputCheque(); 
        ch.displayChequePayment(); 
    } 
    else { 
        cout << "Invalid choice!" << endl; 
    } 
 
    return 0; 
} 