#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int MOD=1000000007;


signed main(){
    int n;
    cin>>n;
    vector<vector<int> > a(n,vector<int> (n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }


    int total=(1<<n);
    vector<int> dp(total,0);
    dp[0]=1;

    for(int mask=0;mask<total;mask++){
        int i=__builtin_popcount(mask);
        // cerr<<"mask "<<mask<<"popcount "<<i<<endl;

        if(i==n) continue;
        
        for(int j=0;j<n;j++){
            bool available=!((mask>>j) & 1);
            if(!available) continue;

            if(a[i][j]==0) continue;

            int new_mask=mask | (1<<j);
            dp[new_mask]=(dp[new_mask]+dp[mask])%MOD;
        }
    }

    for(int i=0;i<total;i++){
        cerr<<dp[i]<<" ";
    }
    cout<<dp[total-1]<<endl;
}