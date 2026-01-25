#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k;
        cin >> n >> k;

        vec(a, n);
        input(a);
        vector<ll> last(k+1,-1);
        vector<ll> maxii(k+1,0);
        vector<ll> maxii2(k+1,0);
        for(int i=0;i<n;i++){
            int l=last[i];
            int gap=i-l;
            if(gap>maxii[i]){
                maxii2[i]=maxii[i];
                maxii[i]=gap;
            }
            else{
                if(gap>maxii2[i]){
                    maxii2[i]=gap;
                }
            }
        }
        int mini_gap=1e9;
        for(int i=0;i<n;i++){
            mini_gap=min(mini_gap,maxii[i]);
        }
    }

    return 0;
}