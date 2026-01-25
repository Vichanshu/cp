#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n>>q;
        vector<long long> v(n+1);
        for(int i=1;i<=n;i++){
            cin>>v[i];
        }
        vector <long long> v2(n+1);
        v2[1]=v[1];
        for(int i=2;i<=n;i++){
            v2[i]=v2[i-1]+v[i];
        }
        while(q--){
            long long l,r,k;
            cin>>l>>r>>k;
            long long sum=v2[l-1]+k*(r-l+1)+(v2[n]-v2[r]);
            if(sum%2!=0){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }


         
    }

    return 0;
}