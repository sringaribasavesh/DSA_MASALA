#include <iostream>
#include <unordered_map>
#include <string>
#include <vector>


using namespace std;

int main(){
    int arr[7] = {1, 5, 7, -1, 5, 3, 2};
    int target = 6;
    int n = 7;

    unordered_map<int,int> m;

    for(int i=0;i<n;i++){
        int compli = target - arr[i];
        if(m.find(compli) != m.end()){
            cout << "Pair found: (" << arr[i] << ", " << compli << ")" << endl;
            break;
        }
        m[arr[i]] = i; // Store the index of the current element
    }

    return 0;


}