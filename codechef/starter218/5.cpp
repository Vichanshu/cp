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
    int k=998244353;
    while (t--) {
    
        int n;
        cin >> n;
        int m;
        cin>>m;
        if(n==1){
            cout<<(m+1)%k<<endl;
        }
        else{
            long long p = 1;
            while (p * 2 <= m) {
                p *= 2;
            }
            cout<<(((m-p)+1)*2)%k<<endl;

        }
    }

    return 0;
}