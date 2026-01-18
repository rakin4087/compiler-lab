#include <iostream>
#include <string>
using namespace std;

bool isLetter(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

bool isDigit(char c) {
    return (c >= '0' && c <= '9');
}

bool isOperatorStart(char c) {
    return (c=='+'||c=='-'||c=='*'||c=='/'||c=='%'||
            c=='<'||c=='>'||c=='='||c=='!'||
            c=='&'||c=='|'||c=='^'||c=='~');
}

int main() {
    string s;
    cout << "Enter input string:\n";
    getline(cin, s);

    int i = 0;

    while (i < s.length()) {

        // Ignore spaces, tabs, new lines
        if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n') {
            i++;
            continue;
        }

        // Single-line comment //
        if (s[i] == '/' && s[i+1] == '/') {
            break;
        }

        // Multi-line comment /* */
        if (s[i] == '/' && s[i+1] == '*') {
            i += 2;
            while (i < s.length() - 1) {
                if (s[i] == '*' && s[i+1] == '/') {
                    i += 2;
                    break;
                }
                i++;
            }
            continue;
        }

        // Identifier
        if (isLetter(s[i]) || s[i] == '_') {
            cout << "Identifier: ";
            while (isLetter(s[i]) || isDigit(s[i]) || s[i] == '_') {
                cout << s[i++];
            }
            cout << endl;
            continue;
        }

        // Constant
        if (isDigit(s[i])) {
            cout << "Constant: ";
            while (isDigit(s[i])) {
                cout << s[i++];
            }
            cout << endl;
            continue;
        }

        // Operators (maximum munch)
        if (isOperatorStart(s[i])) {

            // Triple-length operators
            if ((s[i]=='<' && s[i+1]=='<' && s[i+2]=='=') ||
                (s[i]=='>' && s[i+1]=='>' && s[i+2]=='=')) {
                cout << "Operator: " << s.substr(i,3) << endl;
                i += 3;
                continue;
            }

            // Double-length operators
            if ((s[i]=='=' && s[i+1]=='=') ||
                (s[i]=='!' && s[i+1]=='=') ||
                (s[i]=='<' && s[i+1]=='=') ||
                (s[i]=='>' && s[i+1]=='=') ||
                (s[i]=='+' && s[i+1]=='+') ||
                (s[i]=='-' && s[i+1]=='-') ||
                (s[i]=='+' && s[i+1]=='=') ||
                (s[i]=='-' && s[i+1]=='=') ||
                (s[i]=='*' && s[i+1]=='=') ||
                (s[i]=='/' && s[i+1]=='=') ||
                (s[i]=='%' && s[i+1]=='=') ||
                (s[i]=='&' && s[i+1]=='&') ||
                (s[i]=='|' && s[i+1]=='|') ||
                (s[i]=='<' && s[i+1]=='<') ||
                (s[i]=='>' && s[i+1]=='>') ||
                (s[i]=='&' && s[i+1]=='=') ||
                (s[i]=='|' && s[i+1]=='=') ||
                (s[i]=='^' && s[i+1]=='=')) {
                cout << "Operator: " << s.substr(i,2) << endl;
                i += 2;
                continue;
            }

            // Single-length operator
            cout << "Operator: " << s[i] << endl;
            i++;
            continue;
        }

        // Invalid symbol
        cout << "Invalid symbol: " << s[i] << endl;
        i++;
    }

    return 0;
}
