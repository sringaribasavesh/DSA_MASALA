#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


void heapify(int i, vector<int> &v,int n){ //O(logn)
    int l = 2*i + 1;
    int r = 2*i + 2;
    int largest = i;
    if(l < n && v[l] > v[largest]){
        largest = l;
    }
    if(r < n && v[r] > v[largest]){
        largest = r;
    }
    if(largest != i){
        swap(v[i], v[largest]);
        heapify(largest,v,n);
    }
}

void heapSort(vector<int> &v){
    int n = v.size();
    // step 1: build heap

    for(int i=n/2 - 1; i>=0; i--){ //O(n) * O(logn)
        heapify(i,v,n);
    }

    // step 2: pop elements one by one from heap
    for(int i=n-1; i>0; i--){ //O(n) * O(logn)
        swap(v[0], v[i]);
        heapify(0,v,i);
    }


}


int main(){
    vector<int> v = {10,15,3,7,19,2};
    heapSort(v);
    for(int x : v){
        cout << x << " ";
    }
    cout << endl;
    return 0;
}