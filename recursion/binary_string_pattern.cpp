#include <iostream>
#include <vector>
#include <string>
using namespace std;


int count = 0;

void binaryStringPattern(int n, int laschar,string ans){
    if(n==0){
        cout << ans << endl; // Print the binary string when we reach the end
        count++;
        return;

    }

    if (laschar != 1) {
        // If last character was 0, we can add either 0 or 1
        binaryStringPattern(n-1, 0, ans + "0"); // Add 0
        binaryStringPattern(n-1, 1, ans + "1"); // Add 1
    } else {
        // If last character was 1, we can only add 0
        binaryStringPattern(n-1, 0, ans + "0"); // Add 0
    }
}

int main() {
    int n = 3; // Length of the binary string
    string ans = ""; // To store the current binary string
    binaryStringPattern(n, 0, ans); // Start with no last character
    cout << count <<endl;
    return 0;
}