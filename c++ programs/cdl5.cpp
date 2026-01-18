#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    // Case 1: exactly "a"
    if (s == "a") {
        cout << "String matches pattern: a\n";
        return 0;
    }

    // Case 2: exactly "abb"
    if (s == "abb") {
        cout << "String matches pattern: abb\n";
        return 0;
    }

    // Case 3: a*b+
    int i = 0;
    int n = s.length();

    // match a*
    while (i < n && s[i] == 'a')
        i++;

    // must have at least one b
    int bCount = 0;
    while (i < n && s[i] == 'b') {
        i++;
        bCount++;
    }

    if (i==n && bCount >= 1) {
        cout << "String matches pattern: a*b+\n";
    } else {
        cout << "String does not match any pattern\n";
    }

    return 0;
}
