//
#include<iostream>
using namespace std;
class BankAccount {
    int accountNumber;
    double balance;
public:
    BankAccount(int accNO, double initialBalance) {
        this->accountNumber = accNO;
        this->balance = initialBalance;
    }

    void deposit(double amount){
        if (amount > 0){
            this->balance += amount;
            cout << "Deposited: " << amount <<endl;
        }
        else{
            cout << "Deposit amount must be invalid!" << endl;
        }        
    }

    void withdraw(double amount){
        if (amount <= this->balance){
            this->balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else{
            cout << "Insufficient balance!" << endl;
        }
    }
    void display(){
        cout << "Account Number: " << this->accountNumber << endl;
        cout << "Balance: " << this->balance << endl;
    }
};

int main(){
    BankAccount account1(101,5000.0);
    cout<<"Initial Account Details:"<<endl;
    account1.display();

    cout<<"/nPerforming deposit of 1500.0"<<endl;
    account1.deposit(1500.0);

    cout<<"/nPerforming withdrawal of 2000.0"<<endl;
    account1.withdraw(2000.0);

    cout<<"/nFinal Account Details:"<<endl;
    account1.display();

    return 0;
}