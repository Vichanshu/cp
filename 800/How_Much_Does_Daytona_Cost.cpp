#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k;
        int flag=0;
        cin >>n>>k;
        int arr[n];
        for (int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==k){
                flag=1;
            }
        }
        if(flag==1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }


        
    }

    return 0;
}