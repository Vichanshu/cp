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

        vec(a,n);
        input(a);
        for(int i=1;i<=60;i++){
            long long k=1LL<<i;
            set<long long> dist;
            for(int j=0;j<n;j++){
                dist.insert(a[j]%k);
            }
            if(dist.size()==2){
                cout<<k<<endl;
                break;
            }
        } 
    }

    return 0;
}