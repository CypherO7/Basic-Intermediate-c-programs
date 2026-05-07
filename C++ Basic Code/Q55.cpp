// Program Using Multi-Level Inheritance: Note, Server, and Device 
#include <iostream> 
using namespace std; 
// Base class 
class Note { 
public: 
    string noteName; 
    void inputNote() { 
        cout << "Enter note name: "; 
        cin >> noteName; 
    } 
    void displayNote() { 
        cout << "Note Name: " << noteName << endl; 
    } 
}; 
 
// Derived class from Note 
class Server : public Note { 
public: 
    string serverName; 
    void inputServer() { 
        cout << "Enter server name: "; 
        cin >> serverName; 
    } 
    void displayServer() { 
        cout << "Server Name: " << serverName << endl; 
    } 
}; 
 
// Derived class from Server 
class Device : public Server { 
public: 
    string deviceName; 
    void inputDevice() { 
        cout << "Enter device name: "; 
        cin >> deviceName; 
    } 
    void displayDevice() { 
        cout << "Device Name: " << deviceName << endl; 
    } 
}; 
 
int main() { 
    Device d; 
 
    d.inputNote(); 
    d.inputServer(); 
    d.inputDevice(); 
 
    cout << "\n--- Device Information ---\n"; 
    d.displayNote(); 
    d.displayServer(); 
    d.displayDevice(); 
 
    return 0; 
}
//output
// Enter note name: Meeting
// Enter server name: Server1
// Enter device name: Laptop
// --- Device Information  ---
// Note Name: Meeting
// Server Name: Server1
// Device Name: Laptop
