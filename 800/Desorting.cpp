#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        bool is_sorted=true;
        for(int i=1;i<n;i++){
            if(arr[i]<arr[i-1]){
                is_sorted=false;
                break;
            }
        }
        if(is_sorted){int min_diff=arr[1]-arr[0];
            for(int i=2;i<n;i++){
            min_diff=min(min_diff,(arr[i]-arr[i-1]));
            }
            if(min_diff!=0){
                cout<<(min_diff/2)+1<<endl;
            }
            else{
                cout<<1<<endl;
            }
        }
        else{
            cout<<0<<endl;
        }

         
    }

    return 0;
}