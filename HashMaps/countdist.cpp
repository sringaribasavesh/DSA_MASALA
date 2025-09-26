#include <iostream>
#include <unordered_set>
#include <set>
#include <vector>

using namespace std;

int countDistinctElements(const vector<int>& arr) {
    unordered_set<int> distinctElements;

    for (int num : arr) {
        distinctElements.insert(num);
    }

    return distinctElements.size();
}

int main() {
    vector<int> arr = {1, 2, 3, 2, 1, 4, 5, 5};

    int distinctCount = countDistinctElements(arr);
    cout << "Number of distinct elements: " << distinctCount << endl;

    return 0;
}