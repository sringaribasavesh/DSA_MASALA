#include <iostream>
#include <vector>

using namespace std;


int climbrecursion(int n){
    if (n<=1){
        return 1;
    }

    return climbrecursion(n-1) + climbrecursion(n-2);
}


int climbmemorecusrion(int n, vector<int> &dp){
    if(n<=1){
        return 1;
    }

    if(dp[n] != 0){
        return dp[n];
    }

    dp[n] = climbmemorecusrion(n-1, dp) + climbmemorecusrion(n-2, dp);
    return dp[n];
}


int climbtabulation(int n, vector<int> &dp){
    dp[0] = 1;
    dp[1] = 1;

    for(int i=2; i<=n; i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}

int main(){
    int n = 3;
    cout<<climbrecursion(n)<<endl;

    vector<int> dp(n+1,0);
    cout<<climbmemorecusrion(n,dp)<<endl;

    vector<int> dp2(n+1,0);
    cout<<climbtabulation(n,dp2)<<endl;

    return 0;
}