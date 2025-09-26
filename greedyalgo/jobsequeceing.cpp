#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool cmp(pair<int,int> a, pair<int,int> b){
    return a.second > b.second; // sort in decreasing order of profit
}

int jobMaxProfit(vector<pair<int,int>> jobs){
    sort(jobs.begin(),jobs.end(),cmp);
    int maxProfit = jobs[0].second;
    int n = jobs.size();
    int safedeadline = 2;

    for(int i=1;i<n;i++){
        if(jobs[i].first >= safedeadline){
            maxProfit += jobs[i].second;
            safedeadline++;
        }
    }
    return maxProfit;
}

int main(){
    int n= 4;
    vector<pair<int,int>> jobs(n,make_pair(0,0));
    jobs[0] = {1,2};
    jobs[1] = {2,1};
    jobs[2] = {3,2};
    jobs[3] = {4,1};
    cout<<jobMaxProfit(jobs)<<endl;
    return 0;
}