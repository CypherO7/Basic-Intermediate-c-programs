// write a program to read, display, add, and substract two complex numbers.
#include <iostream>
using namespace std;
class Complex {
    float real, imag;
public:
    void read() {
        cout << "Enter real and imaginary parts: ";
        cin >> real >> imag;
    }
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
    Complex add(Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }
    Complex subtract(Complex c) {
        Complex temp;
        temp.real = real - c.real;
        temp.imag = imag - c.imag;
        return temp;
    }
};
int main() {
    Complex c1, c2, sum, diff;

    cout << "Enter first complex number:" << endl;
    c1.read();
    cout << "Enter second complex number:" << endl;
    c2.read();

    cout << "First complex number: ";
    c1.display();
    cout << "Second complex number: ";
    c2.display();

    sum = c1.add(c2);
    diff = c1.subtract(c2);

    cout << "Sum of the two complex numbers: ";
    sum.display();
    cout << "Difference of the two complex numbers: ";
    diff.display();

    return 0;
}