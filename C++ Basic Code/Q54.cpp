// Program to Demonstrate the Use of Type Conversions with Distance Class 
#include <iostream> 
using namespace std; 
class Distance { 
int meters; 
int centimeters; 
public: 
// Default constructor 
Distance() : meters(0), centimeters(0) {} 
 
    // Constructor to convert from float (total meters) to Distance 
    Distance(float m) { 
        meters = int(m); 
        centimeters = int((m - meters) * 100); 
    } 
 
    // Display distance 
    void display() { 
        cout << meters << " meters and " << centimeters << " centimeters" << endl; 
    } 
 
    // Type conversion: Distance to float (total meters) 
    operator float() { 
        return meters + centimeters / 100.0; 
    } 
}; 
 
int main() { 
    float totalMeters; 
    cout << "Enter distance in meters (float): "; 
    cin >> totalMeters; 
 
    Distance d = totalMeters;  // float to Distance 
    cout << "Distance as Distance object: "; 
    d.display(); 
 
    float m = d;  // Distance to float 
    cout << "Distance converted to float meters: " << m << " meters" << endl; 
 
    return 0; 
} 