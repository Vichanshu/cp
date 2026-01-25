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
        ll a,b;
        cin>>a>>b;
        float area=100;
        float arb=225;
        if((a/area)>(b/arb)){
            cout<<"Large"<<endl;
        }
        else if((a/area)<(b/arb)){
            cout<<"Small"<<endl;
        }
        else{
            cout<<"Equal"<<endl;
        }

         
    }

    return 0;
}