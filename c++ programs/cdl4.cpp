#include <iostream>
using namespace std;

bool isLetter(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

bool isDigit(char c) {
    return (c >= '0' && c <= '9');
}

int main() {
    string id;
    cout << "Enter an identifier: ";
    cin >> id;

    if (id.empty()) {
        cout << "Invalid identifier\n";
        return 0;
    }

    // First character check
    if (!isLetter(id[0]) && id[0] != '_') {
        cout << "Invalid identifier\n";
        return 0;
    }

    // Remaining characters check
    for (int i = 1; i < id.length(); i++) {
        if (!isLetter(id[i]) && !isDigit(id[i]) && id[i] != '_') {
            cout << "Invalid identifier\n";
            return 0;
        }
    }

    cout << "Valid identifier\n";
    return 0;
}
