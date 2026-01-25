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
        int n;
        cin >> n;

        vec(a, n);
        input(a);
        vec(c,n);
        input(c);
        
        ll mini=INT_MAX;
        long long sum=0;
        for(int i=0;i<n;i++){
            mini=min(mini,c[i]);
            sum+=mini*a[i];
        }
        cout<<sum<<endl;

     
    }

    return 0;
}