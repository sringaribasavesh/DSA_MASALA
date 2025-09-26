#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
#include <string>
#include <vector>

using namespace std;

void printunion(vector<int> &arr1, vector<int> &arr2) {
    unordered_set<int> resultSet;

    for (int num : arr1) {
        resultSet.insert(num);
    }
    for (int num : arr2) {
        resultSet.insert(num);
    }

    cout << "Union: ";
    for (int num : resultSet) {
        cout << num << " ";
    }
    cout << endl;
}

void printintersection(vector<int> &arr1,vector<int> &arr2){
    unordered_set<int> s;
    for(int num:arr1){
        s.insert(num);
    }
    cout<<"Intersection: ";
    for(int num:arr2){
        if(s.find(num)!=s.end()){ //found
            cout<<num<<" ";
            s.erase(num); // To avoid printing duplicates in the intersection
        }
    }
    cout << endl;
}

int main(){
    vector<int> arr1 = {1, 2, 3, 4, 5};
    vector<int> arr2 = {4, 5, 6, 7, 8};

    printunion(arr1, arr2);
    printintersection(arr1, arr2);

    return 0;
}