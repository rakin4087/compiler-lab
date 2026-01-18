#include <iostream>
#include <cstdlib>
#include <limits>  
using namespace std;

int main() {
    int choice;
    double num1, num2, result;

    while (true) {
        cout << "Simple Calculator Menu:\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;


        if (cin.fail()) {
            cout << "Invalid input! Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue; 
        }

        
    }

    return 0;
}
