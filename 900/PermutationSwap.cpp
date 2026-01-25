#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
        cin>>arr[i];
        }
        vector <int>v ;
        for(int i=0;i<n;i++){
            v.push_back(abs(arr[i]-(i+1)));
        }
        int hcf=v[0];
        for(int i=1;i<v.size();i++){
            hcf=__gcd(hcf,v[i]);
        }
        cout<<hcf<<endl;
        

         
    }

    return 0;
}