#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;

    cout << "Enter a line:\n";
    getline(cin, line);

    int i = 0;
    while (i < line.length() && (line[i] == ' ' || line[i] == '\t'))
        i++;

    if (line.substr(i, 2) == "//")
        cout << "Single-line comment\n";
    else if (line.substr(i, 2) == "/*" && line.find("*/", i + 2) != string::npos)
        cout << "Multi-line comment\n";
    else
        cout << "Not a comment\n";

    return 0;
}
