#include <iostream>
#include <unordered_map>
#include <algorithm>
#include <string>
#include <vector>

using namespace std;

void majorityEle(vector<int> &nums){
    unordered_map<int,int> m;
    
    for(int i = 0; i < nums.size(); i++){
        if(m.count(nums[i])){
            m[nums[i]]++;
        }else{
            m[nums[i]] = 1;

        }
    }
    for(pair<int,int> p :m){
        if(p.second > nums.size() /3 ){
            cout << "Majority Element: " << p.first << endl;
        }
    }
    cout<<endl;
}

int main(){
    vector<int> nums = {3,2,4,3,3,3,4,5,4};
    vector<int> nums2 = {1,2};
    majorityEle(nums2);

}