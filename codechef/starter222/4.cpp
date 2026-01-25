#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vec(b,a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];
bool compfa(pair<int,int>a,pair<int,int>b){ return a.first<b.first;}
bool compfd(pair<int,int>a,pair<int,int>b){ return a.first>b.first;}
bool compsa(pair<int,int>a,pair<int,int>b){ return a.second<b.second;}
bool compsd(pair<int,int>a,pair<int,int>b){ return a.second>b.second;}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vec(a, n);
        input(a);
        vector<ll> dp(n+1,-1);
        dp[0]=0;
        for (int i=0;i<n;i++) {
            vector<ll> dp_n(n+1,-1);
            ll price=a[i];
            for (int j=0;j<=n;j++) {
                if (dp[j]== -1) continue;
                int current_watches = j + 1;
                for (int k=0;k<=2;k++) {
                    if (k<=current_watches) {
                        int rem=current_watches - k;
                        if (rem<=n) {
                            dp_n[rem]=max(dp_n[rem],dp[j]+(ll)k*price);
                        }
                    }
                }
            }
            dp=dp_n;
        }
        ll ans=0;
        for (ll x : dp){
            ans=max(ans, x);
        }
        cout<<ans<<endl;
    }

    return 0;
}