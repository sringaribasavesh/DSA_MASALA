#include <iostream>
#include <vector>
using namespace std;

int partition(int arr[],int si,int ei){
    int i = si - 1; // Index of smaller element

    int pivot = arr[ei];

    for(int j=si; j<ei; j++){
        if(arr[j] <= pivot){
            i++;
            swap(arr[i], arr[j]); // Swap if current element is smaller than or equal to pivot
        }
    }
    i++;
    swap(arr[i],arr[ei]);
    return i; // Return the index of the pivot element
}

void quickSort(int arr[], int si, int ei){
    if(si>=ei){
        return; // Base case: if the subarray has one or no elements, it's already sorted
    }
    
    int pivotidx = partition(arr,si,ei);

    quickSort(arr,si,pivotidx-1); // Sort the left part
    quickSort(arr,pivotidx+1,ei); // Sort the right part

}


void printarray(int arr[],int n){
    for(int i =0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}


int main(){
    int arr[] = {10,21,2,3,45,5};
    int n =sizeof(arr)/sizeof(arr[0]);
    quickSort(arr, 0, n-1); // Call quickSort on the entire array
    printarray(arr, n); // Print the sorted array

    return 0; // Placeholder for the main function
}