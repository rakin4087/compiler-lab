#include <iostream>
#include <string>
using namespace std;

// check letter (A-Z or a-z)
bool isLetter(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

// check digit (0-9)
bool isDigit(char c) {
    return (c >= '0' && c <= '9');
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    int state = 0;   // q0

    for (int i = 0; i < s.length(); i++) {
        char c = s[i];

        if (state == 0) {
            if (isLetter(c))
                state = 1;   // q0 -> q1
            else {
                cout << "Not a valid identifier\n";
                return 0;
            }
        }
        else if (state == 1) {
            if (isLetter(c) || isDigit(c) || c == '_')
                state = 1;   // loop in q1
            else {
                cout << "Not a valid identifier\n";
                return 0;
            }
        }
    }

    // accepting state check
    if (state == 1)
        cout << "Valid identifier\n";
    else
        cout << "Not a valid identifier\n";

    return 0;
}
