#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter a string:\n";
    getline(cin, s);

    int count = 0;
    int i = 0;

    while (i < s.length()) {
        // Check 3-character operators
        if (i + 2 < s.length()) {
            string op3 = s.substr(i, 3);
            if (op3 == "<<=" || op3 == ">>=") {
                count++;
                i += 3;
                continue;
            }
        }

        // Check 2-character operators
        if (i + 1 < s.length()) {
            string op2 = s.substr(i, 2);
            if (op2 == "<=" || op2 == ">=" || op2 == "==" || op2 == "!=" ||
                op2 == "&&" || op2 == "||" || op2 == "<<" || op2 == ">>" ||
                op2 == "+=" || op2 == "-=" || op2 == "*=" || op2 == "/=" ||
                op2 == "%=" || op2 == "&=" || op2 == "|=" || op2 == "^=") {
                count++;
                i += 2;
                continue;
            }
        }

        // Check 1-character operators
        if (s[i] == '+' || s[i] == '-' || s[i] == '*' || s[i] == '/' ||
            s[i] == '%' || s[i] == '<' || s[i] == '>' || s[i] == '=' ||
            s[i] == '!' || s[i] == '&' || s[i] == '|' || s[i] == '^' ||
            s[i] == '~') {
            count++;
        }

        i++;
    }

    cout << "Number of operators: " << count << endl;
    return 0;
}
