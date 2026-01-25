#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int x;
        cin>>x;
        vector <int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int mini=v[0];
        int maxi=v[0];
        int count=0;
        for(int i=0;i<n;i++){
            if(v[i]<mini){
                mini=v[i];
            }
            if(v[i]>maxi){
                maxi=v[i];
            }
            if(maxi-mini>(2*x)){
                maxi=v[i];
                mini=v[i];
                count++;
            }
        }
        cout<<count<<endl;

         
    }

    return 0;
}