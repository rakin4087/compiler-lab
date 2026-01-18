#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Enter number of productions: ";
    cin >> n;

    char lhs[10];                // Non-terminals
    string rhs[10][5];           // Alternatives for each non-terminal
    int count[10] = {0};         // Number of alternatives for each non-terminal

    cout << "Enter productions in the form A=XYZ|... (# for epsilon):\n";
    for (int i = 0; i < n; i++) {
        string production;
        cin >> production;

        lhs[i] = production[0];   // Left-hand side non-terminal
        string temp = "";
        int k = 0;

        // Split RHS by '|'
        for (int j = 2; j < production.size(); j++) {
            if (production[j] == '|') {
                rhs[i][k++] = temp;
                temp = "";
            } else {
                temp += production[j];
            }
        }
        rhs[i][k++] = temp;       // Add the last alternative
        count[i] = k;
    }

    cout << "\nGrammar after eliminating left recursion:\n";

    // Process each non-terminal
    for (int i = 0; i < n; i++) {
        string alpha[5], beta[5]; // Left-recursive (alpha) and non-left-recursive (beta)
        int alphaCount = 0, betaCount = 0;

        // Separate left-recursive and non-left-recursive productions
        for (int j = 0; j < count[i]; j++) {
            if (rhs[i][j][0] == lhs[i]) {
                alpha[alphaCount++] = rhs[i][j].substr(1); // Remove left recursion
            } else {
                beta[betaCount++] = rhs[i][j];
            }
        }

        // If left recursion exists
        if (alphaCount > 0) {
            cout << lhs[i] << " -> ";
            for (int j = 0; j < betaCount; j++) {
                cout << beta[j] << lhs[i] << "'";
                if (j != betaCount - 1) cout << " | ";
            }
            cout << "\n";

            cout << lhs[i] << "' -> ";
            for (int j = 0; j < alphaCount; j++) {
                cout << alpha[j] << lhs[i] << "'";
                if (j != alphaCount - 1) cout << " | ";
            }
            cout << " | #\n"; // Epsilon
        } else {
            // No left recursion, print as-is
            cout << lhs[i] << " -> ";
            for (int j = 0; j < count[i]; j++) {
                cout << rhs[i][j];
                if (j != count[i] - 1) cout << " | ";
            }
            cout << "\n";
        }
    }

    return 0;
}
