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
        ll max_sum=-1;
        bool cond=false;
        for(int i=n-1;i>=0;i--){
            for(int j=i;j>=0;j--){
            if(__gcd(a[i],a[j])==1){
                max_sum=max(max_sum,1LL*(i+j+2));
                cond=true;
                break;
            }
            }
            
            
            
        }
        cout<<max_sum<<endl;
    }

    return 0;
}