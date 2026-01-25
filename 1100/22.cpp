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
        int i=1;
        int j=1;    
        ll answer=1;
        while(i<=n){
            answer=(answer%1000000007+(i*j)%1000000007)%1000000007;
            i++;
        }
        while(j<=n){
            answer=(answer%1000000007+(i*j)%1000000007)%1000000007;
            j++;
        }
        answer=(answer*2022)%1000000007;
        cout<<answer<<endl;
    }

    return 0;
}