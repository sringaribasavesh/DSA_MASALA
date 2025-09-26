#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {
        // Print leading spaces
        for (int j = 1; j < i; j++) {
            cout << " ";
        }

        int totalChars = 2 * (n - i) + 1;

        // Print row
        for (int j = 1; j <= totalChars; j++) {
            if (i == 1) {
                // First row: print all stars
                cout << "*";
            } else {
                // Other rows: print stars only at edges
                if (j == 1 || j == totalChars)
                    cout << "*";
                else
                    cout << " ";
            }
        }

        cout << endl;
    }

    return 0;
}
