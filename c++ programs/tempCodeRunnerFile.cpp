#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("cdl2file.txt");
    string line;
    int characters = 0, words = 0, lines = 0;

    if (!file) {
        cout << "Error opening file\n";
        return 1;
    }

    while (getline(file, line)) {
        lines++;
        characters += line.length() + 1; // +1 for newline

        bool inWord = false;
        for (char c : line) {
            if (c != ' ' && c != '\t') {
                if (!inWord) {
                    words++;
                    inWord = true;
                }
            } else {
                inWord = false;
            }
        }
    }

    file.close();

    cout << "Number of characters: " << characters << endl;
    cout << "Number of words     : " << words << endl;
    cout << "Number of lines     : " << lines << endl;

    return 0;
}
