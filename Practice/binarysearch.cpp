#include <bits/stdc++.h>
using namespace std;
int binary_search(vector <int> v, int target){
    int l=0;
    int r=v.size()-1;
    while(l<r){
        int mid=l+(r-l)/2;
        if(v[mid]==target){
            return mid;
        }
        else if(v[mid]>target){
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }

}
int main() {
    int n;
    cin >> n;

    vector <int> v;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        v.push_back(temp);
    }
    int target;
    cin>>target;
    cout<<binary_search(v,target)+1;

    return 0;
}