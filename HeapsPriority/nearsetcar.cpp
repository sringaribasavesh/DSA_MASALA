#include <iostream>
#include <vector>
#include <queue>
#include <cmath>
#include <climits>

using namespace std;

class Car{
public:
    int idx;
    int distsq;

    Car(int idx,int distsq){
        this->idx = idx;
        this->distsq = distsq;
    }

    bool operator < (const Car &c) const{
        return this->distsq > c.distsq; // min heap
    }
};

void nearbyCar(vector<pair<int,int>> &pos,int K){
    vector<Car> cars;

    for(int i=0; i<pos.size(); i++){ //O(n)
        int distsq = pos[i].first * pos[i].first + pos[i].second * pos[i].second;
        cars.push_back(Car(i,distsq));
    }
    
    priority_queue<Car> pq(cars.begin(),cars.end()); //O(n)
    
    for(int i=0;i<K;i++){
        cout << pq.top().idx << " ";
        pq.pop(); //O(logn)
    }
}


int main(){
    vector<pair<int,int>> pos;
    pos.push_back(make_pair(3,3));
    pos.push_back(make_pair(5,-1));
    pos.push_back(make_pair(-2,4));

    int K=2;

    nearbyCar(pos,K);
    cout << endl;
    return 0;
}