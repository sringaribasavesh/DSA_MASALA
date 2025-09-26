#include <iostream>
#include <vector>
using namespace std;

int tilingWays(int n){
    if(n<0){
        return 0;
    }
    if(n==0){
        return 1; // Base case: 1 way to tile a 2x0 rectangle (do nothing)
    }

    // Vertical tile
    int vertical = tilingWays(n-1); // 2xn-1
    // Horizontal tile
    int horizontal = tilingWays(n-4); // 2xn-2

    return vertical + horizontal;
}

int main(){
    int n=5;
    cout << "Number of ways to tile a 2x" << n << " rectangle: " << tilingWays(n) << endl;
    return 0;
}