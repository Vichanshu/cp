#include <bits/stdc++.h>
using namespace std;

int main() {
    
        int n;
        cin >> n;
        int arr[n];
        int minm=INT_MAX;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            minm=min(minm,abs(arr[i]));
        }
        cout<<minm<<endl;
        
         
    

    return 0;
}