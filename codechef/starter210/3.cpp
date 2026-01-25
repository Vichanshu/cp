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
        int n,x;
        cin>>n>>x;
        int profit=0;
        for(int i=n;i>=1;--i){
            if(i>x){
                profit+=(i-x);
            }
        }
        cout<<profit<<endl;

         
    }

    return 0;
}