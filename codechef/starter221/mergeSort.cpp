
#include <bits/stdc++.h>
using namespace std;

void merge(vector<int> &arr, int low, int mid, int high){
    vector<int> temp;
    int left=low;
    int right=mid+1;
    while(left<=mid && right<=high){
        if(arr[left]<=arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }
    while(left<=mid){
        temp.push_back(arr[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(arr[right]);
        right++;
    }
    for(int i=low; i<=high; i++){
        arr[i]=temp[i-low];
    }
}

void mergeSort(vector<int> &arr, int low, int high){

    if(low==high) return;
    int mid=low+(high-low)/2;
    mergeSort(arr, low, mid);
    mergeSort(arr, mid+1, high);
    merge(arr, low, mid, high);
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
    mergeSort(arr, 0, n-1);
    cout<<"Sorted array: ";
    printArray(arr);
    return 0;


}