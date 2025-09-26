#include <iostream>

using namespace std;

int main(){
    int n= 4;
    for(int i =1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
            cout<<"*";
        }
        cout<<endl;
    }
        for (int i = 1; i <= n; i++) {
        // Print leading spaces
        for (int j = 1; j < i; j++) {
            cout << " ";
        }

        int totalChars = 2 * (n - i) + 1;

        // Print row
        for (int j = 1; j <= totalChars; j++) { {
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