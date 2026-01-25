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
        ll sum=accumulate(a.begin(),a.end(),0LL);
        ll pre_sum=0;
        ll max_g=0;
        for(int i=0;i<n-1;i++){
            pre_sum+=a[i];
            // cout<<pre_sum<<" "<<sum-pre_sum<<endl;
            max_g=max(max_g,__gcd(pre_sum,sum-pre_sum));
        }
        cout<<max_g<<endl;
        
    }

    return 0;
}