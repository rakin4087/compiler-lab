#include <iostream>
#include <string>
using namespace std;

int main() {
    string op;
    cout << "Enter an operator: ";
    cin >> op;

    if (
        // Arithmetic
        op == "+" || op == "-" || op == "*" || op == "/" || op == "%" ||

        // Relational
        op == "<" || op == ">" || op == "<=" || op == ">=" ||
        op == "==" || op == "!=" ||

        // Logical
        op == "&&" || op == "||" || op == "!" ||

        // Bitwise
        op == "&" || op == "|" || op == "^" || op == "~" ||
        op == "<<" || op == ">>" ||

        // Assignment
        op == "=" || op == "+=" || op == "-=" || op == "*=" ||
        op == "/=" || op == "%=" || op == "&=" || op == "|=" ||
        op == "^=" || op == "<<=" || op == ">>="
       ) {
        cout << "Valid operator\n";
    } else {
        cout << "Invalid operator\n";
    }

    return 0;
}
