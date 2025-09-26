#include <iostream>
#include <vector>
using namespace std;

int fibTabulation(int n, vector<int> &dp){ //O(n)
    dp[0] = 0;
    dp[1] = 1;

    for(int i=2; i<=n; i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}

int fibMemoization(int n, vector<int> &dp){ //O(n)
    if(n <= 1) return n;
    if(dp[n] != 0) return dp[n];
    dp[n] = fibMemoization(n-1, dp) + fibMemoization(n-2, dp);
    return dp[n];
}

int main(){
    int n = 6;
    vector<int> dp(n+1, 0);
    cout << fibTabulation(n, dp) << endl;
    vector<int> dp2(n+1, 0);
    cout << fibMemoization(n, dp2) << endl;
    return 0;
}
