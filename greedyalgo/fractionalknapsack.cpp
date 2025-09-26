#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool compare(pair<double,int> p1, pair<double,int> p2){
    return p1.first > p2.first; //descending order
}

int fractionalKnapsack(vector<int> weights,vector<int> values,int capacity){ //O(nlogn)
    int n = values.size();
    vector<pair<double,int>> ratio(n,make_pair(0.0,0)); //value/weight(ratios), index

    for(int i=0;i<n;i++){
        double r = (double)values[i]/weights[i];
        ratio[i] = make_pair(r,i);
    }

    sort(ratio.begin(),ratio.end(), compare);
    int totalValue = 0;
    for(int i=0;i<n;i++){
        int idx = ratio[i].second; // weights and values index
        if(weights[idx] <= capacity){
            totalValue += values[idx];
            capacity -= weights[idx];
        }
        else{
            totalValue += ratio[i].first * capacity; // add fractional part
            break; //knapsack is full
        }
    }
    return totalValue;
}


int main(){
    vector<int> weights = {10,20,30};
    vector<int> values = {60,100,120};
    int capacity = 50;
    cout<<fractionalKnapsack(weights,values,capacity);

    return 0;

}
