#include <iostream>
#include <cstdlib> // For exit() function
using namespace std;

int main() {
    cout << "Demonstration of break, continue, goto, exit, and return" << endl;

    // Demonstrating break and continue in a loop
    cout << "\nUsing break and continue:" << endl;
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            cout << "Breaking out of the loop at i = " << i << endl;
            break; // Break out of the loop when i = 5
        }
        if (i == 3) {
            cout << "Skipping iteration at i = " << i << endl;
            continue; // Skip this iteration when i = 3
        }
        cout << "Value of i: " << i << endl;
    }

    // Demonstrating goto statement
    cout << "\nUsing goto:" << endl;
    int num = 1;
    label: // Label for goto
        cout << "Number is: " << num << endl;
        num++;
        if (num <= 3) {
            goto label; // Jump to the label if num is less than or equal to 3
        }

    // Demonstrating exit()
    cout << "\nUsing exit:" << endl;
    cout << "Program will exit after this statement." << endl;
    // Uncomment the line below to see how exit works. It terminates the program.
     exit(0); // Terminates the program immediately

    // Demonstrating return
    cout << "\nUsing return:" << endl;
    cout << "Returning from the main function now." << endl;
    return 0; // Returns from the main function, ending the program
}
