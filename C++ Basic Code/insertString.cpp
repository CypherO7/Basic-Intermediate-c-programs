//write a program to insert a string in the main text
#include <iostream>
#include <string>
using namespace std;
int main() {
    string mainText, insertText;
    int position;

    cout << "Enter the main text: ";
    getline(cin, mainText);

    cout << "Enter the string to insert: ";
    getline(cin, insertText);

    cout << "Enter the position to insert the string (0 to " << mainText.length() << "): ";
    cin >> position;

    if (position < 0 || position > mainText.length()) {
        cout << "Invalid position!" << endl;
        return 1;
    }

    mainText.insert(position, insertText);

    cout << "Modified text: " << mainText << endl;

    return 0;
}
