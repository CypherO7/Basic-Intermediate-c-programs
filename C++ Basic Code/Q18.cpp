// Calculate area of a circle using function
#include<iostream>
using namespace std;
#define PI 3.14159
float areaOfCircle(float radius) {
    return PI * radius * radius;
}
int main() {
    float radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    if (radius < 0) {
        cout << "Radius cannot be negative!" << endl;
        return 1;
    }
    float area = areaOfCircle(radius);
    cout << "The area of the circle with radius " << radius << " is: " << area << endl;
    return 0;
}