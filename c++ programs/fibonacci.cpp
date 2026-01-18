#include <iostream>
using namespace std;

int main() {
    int n;

    // Input: Number of terms in the Fibonacci series
    cout << "Enter the number of terms in the Fibonacci series: ";
    cin >> n;

    // Check for invalid input
    if (n <= 0) {
        cout << "Please enter a positive number." << endl;
        return 1;
    }

    // Declare variables to store Fibonacci numbers
    long long first = 0, second = 1, next;

    // Print the Fibonacci series
    cout << "Fibonacci Series: ";
    for (int i = 1; i <= n; ++i) {
        if (i == 1) {
            cout << first << " ";
            continue;
        }
        if (i == 2) {
            cout << second << " ";
            continue;
        }

        // Calculate the next Fibonacci number
        next = first + second;
        cout << next << " ";
        first = second;
        second = next;
    }

    cout << endl;
    return 0;
}
