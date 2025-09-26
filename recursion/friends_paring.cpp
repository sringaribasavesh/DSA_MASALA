#include <iostream>
#include <string>
using namespace std;

int friendsParing(int n){

    if(n==1 || n==2){
        return n; // Only one way to pair one friend
    }

    //single
    int single = friendsParing(n-1); // Friend goes alone
    //pair  
    int pair = friendsParing(n-2) * (n-1); // Friend pairs with one of the remaining n-1 friends

    return single + pair;
}

int main(){
    int n = 4; // Number of friends
    cout << "Number of ways to pair " << n << " friends: " << friendsParing(n) << endl;
    return 0;
}