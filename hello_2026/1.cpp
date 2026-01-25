#include <bits/stdc++.h>
using namespace std;
#define ll long long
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
        ll n, m, k;
        cin >> n >> m >> k;
        ll a = k - 1; 
        ll b = n - k;
        
        ll ans = 1;
        for (ll L = 1; L <= a; ++L) {
            ll cost = 2 * L - 1;
            if (cost > m) break; 
            
            ll rem = m - cost;
            
            ll r = min({b, L, rem});
            ans = max(ans, L + r + 1);
        }



        for (ll r = 1; r <= b; ++r) {
            ll cost = 2 * r - 1;
            if (cost > m) break;
            
            ll rem = m - cost;
            
            ll L = min({a, r, rem});
            ans = max(ans, L + r + 1);
        }

        cout << ans << "\n";
    }

    return 0;
}