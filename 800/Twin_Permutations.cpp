#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            maxi=max(arr[i]+1,maxi);
        }
        int brr[n];
        for(int i=0;i<n;i++){
            brr[i]=maxi-arr[i];
            cout<<brr[i]<<" ";
        }
        cout<<endl;

         
    }

    return 0;
}