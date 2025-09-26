#include <iostream>
#include <vector>
#include <string>
using namespace std;

void merge(int arr[],int si, int mid, int ei){
    vector<int> temp;
    int i = si;
    int j = mid + 1;
    while(i<=mid && j<=ei){
        if (arr[i]<=arr[j]){
            temp.push_back(arr[i++]);
        }else{
            temp.push_back(arr[j++]);
        }
    }
    while(i<=mid){
        temp.push_back(arr[i++]);
    }
    while(j<=ei){
        temp.push_back(arr[j++]);
    }

    for(int i=si, x=0; i<=ei; i++, x++){
        arr[i] = temp[x]; // Copy the sorted elements back to the original array
    }
}

void mergeSort(int arr[], int si, int ei){
    if(si>=ei){
        return ; // Base case: if the subarray has one or no elements, it's already sorted
    }

    int mid = si + (ei-si)/2;

    mergeSort(arr, si, mid); // Sort the left half
    mergeSort(arr, mid + 1, ei); // Sort the right half

    // Merge the sorted halves conquer
    merge(arr, si, mid, ei);
}

void printarray(int arr[],int n){
    for(int i =0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[] = {20,10,2,13,4,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);

    mergeSort(arr, 0, n-1); // Call mergeSort on the entire array
    printarray(arr, n); // Print the sorted array
    return 0;

}

