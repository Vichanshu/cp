#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vector<ll> b(a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];





int main() {
    int n,x;
    cin>>n>>x;
    vector<int> weights(n);
    input(weights);

    int number_of_state=1<<n;
    pair<int,int> dp[number_of_state];
    dp[0]={1,0};
    for(int mask=1;mask<number_of_state;mask++){

        dp[mask]={INT_MAX,INT_MAX};

        for(int i=0;i<n;i++){

            if((mask>>i)&1){
                int prev_mask=mask^1<<i;
                int prev_ride=dp[prev_mask].first;
                int last_weight=dp[prev_mask].second;

                if(last_weight+weights[i]<=x){
                    last_weight=last_weight+weights[i];
                }
                else{
                    prev_ride++;
                    last_weight=weights[i];
                }
                dp[mask]=min(dp[mask],make_pair(prev_ride,last_weight));
            }

        }
    }

    cout<<dp[number_of_state-1].first;

    return 0;
}