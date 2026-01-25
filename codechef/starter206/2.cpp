#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k;
        cin >> n>>k;
        vector <int> v(n);
        for(int i=0;i<n ;i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end(),greater <int> ());
        int i=0;
        int cost=0;
        while(i<k){
            cost+=v[i];
            i++;
        }
        cout<<cost<<endl;

         
    }

    return 0;
}