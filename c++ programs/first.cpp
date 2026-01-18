#include <iostream>
#include <map>
#include <set>
#include <vector>
using namespace std;

map<char, vector<string>> prod;
map<char, set<char>> FIRST;

// function to find FIRST of a non-terminal
void findFirst(char nt) {
    for (string rhs : prod[nt]) {
        // epsilon production
        if (rhs == "#") {
            FIRST[nt].insert('#');
            continue;
        }

        for (int i = 0; i < rhs.length(); i++) {
            char sym = rhs[i];

            // terminal
            if (!(sym >= 'A' && sym <= 'Z')) {
                FIRST[nt].insert(sym);
                break;
            }

            // non-terminal
            findFirst(sym);

            // add FIRST(sym) except epsilon
            bool hasEpsilon = false;
            for (char c : FIRST[sym]) {
                if (c == '#')
                    hasEpsilon = true;
                else
                    FIRST[nt].insert(c);
            }

            // if epsilon not present, stop
            if (!hasEpsilon)
                break;

            // if last symbol and epsilon exists
            if (i == rhs.length() - 1)
                FIRST[nt].insert('#');
        }
    }
}

int main() {
    int n;
    cout << "Enter number of productions: ";
    cin >> n;

    cout << "Enter productions (use # for epsilon):\n";
    for (int i = 0; i < n; i++) {
        string p;
        cin >> p;

        char lhs = p[0];
        string rhs = p.substr(2);

        string temp = "";
        for (char c : rhs) {
            if (c == '|') {
                prod[lhs].push_back(temp);
                temp = "";
            } else {
                temp += c;
            }
        }
        prod[lhs].push_back(temp);
    }

    // compute FIRST for all non-terminals
    for (auto it : prod)
        findFirst(it.first);

    // print FIRST sets
    cout << "\nFIRST sets:\n";
    for (auto it : FIRST) {
        cout << "FIRST(" << it.first << ") = { ";
        for (char c : it.second)
            cout << c << " ";
        cout << "}\n";
    }

    return 0;
}
