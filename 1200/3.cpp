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
        ll n,x,y;
        cin>>n>>x>>y;
        ll dx=n/x;
        ll dy=n/y;
        ll z=(x/__gcd(x,y))*y;
        ll dboth=n/z;
        dx=dx-dboth;
        dy=dy-dboth;
        ll sumy=(dy*(dy+1))/2;
        ll sumx=((n*(n+1))/2)-((n-dx)*(n-dx+1))/2;
        cout<<sumx-sumy<<endl;      
    }

    return 0;
}