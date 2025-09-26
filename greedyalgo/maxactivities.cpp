#include <iostream>
#include <vector>
#include <climits>

using namespace std;


int maxActivity(vector<int> start, vector<int> end){
    // sort on end time
    //select A0
    cout<<"selecting activities:0"<<endl;
    int count = 1;
    int curr_end = end[0];

    for(int i=1;i<start.size();i++){
        if(start[i] >= curr_end){ //non-overlapping
            cout<<"selecting activities:"<<i<<endl;
            count++;
            curr_end = end[i];
        }
    }
    return count;
}

int main(){
    vector<int> start = {1,3,0,5,8,5};
    vector<int> end = {2,4,6,7,9,9};
    cout<<maxActivity(start,end);
    return 0;
}