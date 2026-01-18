#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Enter number of productions: ";
    cin >> n;

    char lhs[10];           // non-terminals as single char
    string rhs[10][5];      // up to 5 alternatives per non-terminal
    int count[10] = {0};    // number of alternatives for each non-terminal

    cout << "Enter productions (# for epsilon) in form A=XYZ|...:\n";
    for(int i=0;i<n;i++){
        string s;
        cin >> s;
        lhs[i] = s[0];  // store as char
        string temp = "";
        int k = 0;
        for(int j=2;j<s.size();j++){
            if(s[j]=='|'){ 
                rhs[i][k++] = temp; 
                temp = ""; 
            }
            else temp += s[j];
        }
        rhs[i][k++] = temp;
        count[i] = k; // store number of alternatives
    }

    string sent = "E"; // start symbol
    cout << "Leftmost derivation steps:\n" << sent << "\n";

    while(true){
        int idx = -1;
        for(int i=0;i<sent.size();i++){
            if(sent[i]>='A' && sent[i]<='Z'){ idx=i; break; }
        }
        if(idx==-1) break; // no non-terminal left

        char nt = sent[idx];
        string replacement = "";

        // find production for nt (choose first alternative)
        for(int i=0;i<n;i++){
            if(lhs[i]==nt){ 
                replacement = rhs[i][0]; 
                break; 
            }
        }

        if(replacement=="#") replacement = ""; // treat epsilon

        sent.replace(idx,1,replacement); // replace leftmost non-terminal
        cout << sent << "\n";
    }

    return 0;
}
