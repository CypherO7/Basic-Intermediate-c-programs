// write a program to enter a text that contain multiple lines. display the n lines of textstarting from mth line. simple code 
#include <iostream>
#include <string>
using namespace std;
int main() {
    string text;
    int m, n;

    cout << "Enter multiple lines of text (end with a single '.' on a new line):" << endl;
    string line;
    while (true) {
        getline(cin, line);
        if (line == ".") break; // End input on a single dot
        text += line + "\n";
    }

    cout << "Enter the starting line number (m): ";
    cin >> m;
    cout << "Enter the number of lines to display (n): ";
    cin >> n;

    // Split the text into lines
    size_t pos = 0;
    int currentLine = 1;
    while (currentLine < m && (pos = text.find('\n', pos)) != string::npos) {
        pos++; // Move to the next character after '\n'
        currentLine++;
    }

    // Display n lines starting from mth line
    for (int i = 0; i < n && pos != string::npos; i++) {
        size_t nextPos = text.find('\n', pos);
        if (nextPos == string::npos) {
            cout << text.substr(pos); // Print remaining text if no more newlines
            break;
        } else {
            cout << text.substr(pos, nextPos - pos) << endl;
            pos = nextPos + 1; // Move to the next character after '\n'
        }
    }

    return 0;
}
//output
// Enter multiple lines of text (end with a single '.' on a new line):
// Hello World
// This is a test
// of multiple lines
// input in C++
// .
// Enter the starting line number (m): 2
// Enter the number of lines to display (n): 2
// This is a test
// of multiple lines