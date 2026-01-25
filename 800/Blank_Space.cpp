#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        bool con=false;
        int count=0;
        int temp=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==0){
                con=true;
            }
            else{
                con=false;
                temp=0;
            }
            if(con==true && arr[i]==0){
                temp++;
            }
            count=max(count,temp);
        }
        cout<<count<<endl;

         
    }

    return 0;
}