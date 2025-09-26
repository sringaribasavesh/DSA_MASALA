#include <iostream>
#include <vector>
#include <queue>    
#include <functional>

using namespace std;

int main(){
    
    priority_queue<int, vector<int>, greater<int> > pq; // max-heap by default

    pq.push(10);
    pq.push(5);
    pq.push(20);
    pq.push(15);


    while(!pq.empty()){
        cout<<pq.top()<<endl;
        pq.pop();
    }
    return 0;
}