#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main(){
    int t;
    cin >> t;

    while (t--){
        int n;
        cin >> n;
        vec(a, n);
        input(a);

        vector<ll> suff(n + 1, 0);
        for (int i = n - 1; i >= 0; --i){
            suff[i] = suff[i + 1] + a[i];
        }

        vector<ll> prefabs(n + 1, 0);
        for(int i=0;i<n;i++){
            prefabs[i + 1] = prefabs[i] + abs(a[i]);
        }
                
        ll ans = INT_MIN;
        for (int k = 0; k < n; ++k){
            ll curr_x;
            if (k == 0){
                curr_x = -suff[1];
            }
            else{
                ll p1 = a[0];
                ll p2 = prefabs[k] - prefabs[1];
                ll p3 = suff[k + 1];
                curr_x = p1 + p2 - p3;
            }

            ans = max(ans, curr_x);
        }

        cout << ans << endl;
    }

    return 0;
}