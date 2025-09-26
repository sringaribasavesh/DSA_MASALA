#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int largestSumSubarryZero(vector<int> arr) {
    unordered_map<int, int> map;
    int sum = 0;
    int maxLength = 0;

    for(int j = 0; j < arr.size(); j++) {
        sum += arr[j];

        if(map.find(sum) != map.end()) {
            int length = j - map[sum];
            maxLength = max(maxLength, length);
        }else{
            map[sum] = j;
        }

    }
    return maxLength;
}

vector<int> largestSumSubarrayZeroArray(vector<int> arr) {
    unordered_map<int, int> map;
    int sum = 0;
    int maxLength = 0;
    int start = -1, end = -1;

    map[0] = -1; // Important: To handle subarrays starting from index 0

    for (int j = 0; j < arr.size(); j++) {
        sum += arr[j];

        if (map.find(sum) != map.end()) {
            int length = j - map[sum];
            if (length > maxLength) {
                maxLength = length;
                start = map[sum] + 1;
                end = j;
            }
        } else {
            map[sum] = j;
        }
    }

    vector<int> result;
    if (start != -1) {
        for (int i = start; i <= end; i++) {
            result.push_back(arr[i]);
        }
    }
    return result;
}




int main() {
    vector<int> arr = {15, -2, 2, -8, 1, 7, 10, 23};
    cout << largestSumSubarryZero(arr) << endl;
    vector<int> res = largestSumSubarrayZeroArray(arr);
    for(int i : res) {
        cout << i << " ";
    }
    
    return 0;
}