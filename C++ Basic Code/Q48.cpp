//write a program to find mean of 2 numbers belonging to two different classes using friend function
#include <iostream>
using namespace std;
class Class1;
class Class2;
class Class1 {
    int num1;
public:
    void getData() {
        cout << "Enter number from Class1: ";
        cin >> num1;
    }
    friend void findMean(Class1, Class2);
};
class Class2 {
    int num2;
public:
    void getData() {
        cout << "Enter number from Class2: ";
        cin >> num2;
    }
    friend void findMean(Class1, Class2);
};
void findMean(Class1 obj1, Class2 obj2) {
    double mean = (obj1.num1 + obj2.num2) / 2.0;
    cout << "Mean of the two numbers: " << mean << endl;
}
int main() {
    Class1 obj1;
    Class2 obj2;
    obj1.getData();
    obj2.getData();
    findMean(obj1, obj2);
    return 0;
}