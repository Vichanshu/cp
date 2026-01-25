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
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        set <int> s;
        s.insert(a);
        s.insert(b);
        s.insert(c);
        s.insert(d);
        if(s.size()==1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

         
    }

    return 0;
}