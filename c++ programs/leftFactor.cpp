#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of productions: ";
    cin >> n;

    char lhs[10];
    string rhs[10][5];
    int count[10] = {0}; 

    cout << "Enter productions in form A=XYZ|...:\n";
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;

        lhs[i] = s[0];
        string temp = "";
        int k = 0;

        for (int j = 2; j < s.size(); j++) {
            if (s[j] == '|') {
                rhs[i][k++] = temp;
                temp = "";
            } else {
                temp += s[j];
            }
        }
        rhs[i][k++] = temp;
        count[i] = k;
    }

    cout << "\nLeft Factored Grammar:\n";
    for (int i = 0; i < n; i++) {
        string prefix = "";
        bool common = false;
        int j, k;

        // find common prefix among alternatives
        for (j = 0; j < count[i] - 1; j++) {
            for (k = j + 1; k < count[i]; k++) {
                int p = 0;
                while (p < rhs[i][j].size() && p < rhs[i][k].size()
                       && rhs[i][j][p] == rhs[i][k][p]) p++;
                if (p > 0) {
                    common = true;
                    prefix = rhs[i][j].substr(0, p);
                }
            }
        }

        if (common) {
            cout << lhs[i] << " -> " << prefix << lhs[i] << "' | ";
            for (int t = 0; t < count[i]; t++)
                if (rhs[i][t].substr(0, prefix.size()) != prefix)
                    cout << rhs[i][t] << " | ";

            cout << "\n" << lhs[i] << "' -> ";
            for (int t = 0; t < count[i]; t++) {
                if (rhs[i][t].substr(0, prefix.size()) == prefix) {
                    string s = rhs[i][t].substr(prefix.size());
                    if (s == "") s = "#";
                    cout << s << " | ";
                }
            }
            cout << "\n";
        } else {
            cout << lhs[i] << " -> ";
            for (int t = 0; t < count[i]; t++)
                cout << rhs[i][t] << " | ";
            cout << "\n";
        }
    }
    return 0;
}
