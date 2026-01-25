#include <bits/stdc++.h>
using namespace std;

int partition(vector<int> &arr, int low, int high){
    int pivot=arr[low];
    int i=low;
    int j=high;
    while(i<j){
        while(arr[i]<=pivot && i<=high-1){
            i++;
        }
        while(arr[j]>pivot && j>=low+1){
            j--;
        }
        if(i<j){
            swap(arr[i], arr[j]);
        }
    }
    int temp=arr[low];
    arr[low]=arr[j];
    arr[j]=temp;
    return j;
}

void quickSort(vector<int> &arr,int low,int high){
    if(low>=high) return;
    int pivotIndex=partition(arr, low, high);
    quickSort(arr, low, pivotIndex-1);
    quickSort(arr, pivotIndex+1, high);
}

void printArray(const vector<int> &arr){
    for(int i=0;i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void inputArray(vector<int> &arr, int n){
    for(int i=0; i<n; i++){
        int x; cin>>x;
        arr.push_back(x);
    }
}

int main(){
    long long n;
    cout<<"Enter the size of array ";
    cin>>n;
    vector<int> arr;
    cout<<"Enter elements ";
    inputArray(arr, n);
    quickSort(arr, 0, n-1);
    cout<<"Sorted array: ";
    printArray(arr);
    return 0;


}