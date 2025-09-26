#include <iostream>
#include <vector>
#include <queue>

using namespace std;


void slidingWindoemax(vector<int> &arr, int k){ //O(n)
    priority_queue<pair<int,int>> pq; // max heap arr[i] , idx

    for(int i=0; i<k; i++){
        pq.push(make_pair(arr[i], i));
    }

    cout << pq.top().first << " ";

    for(int i=k; i<arr.size(); i++){
        while(!pq.empty() && pq.top().second <= i - k){
            pq.pop();
        }
        pq.push(make_pair(arr[i], i));
        cout << pq.top().first << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {1,3,-1,-3,5,3,6,7};
    int k = 3;
    slidingWindoemax(arr,k);
    return 0;

}