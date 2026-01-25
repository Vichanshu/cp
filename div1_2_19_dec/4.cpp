#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << " ";
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int lim =1;
        for(int i=0;i<n;i++){
            lim*=2;
        } 


        vector<bool> v(lim, false);
        
        vector<int> req;
        int cm =lim - 1;
        while (cm > 0) {
            for (int i=0; i < lim; i++) {
                if (!v[i] && (i & cm)==cm) {
                    req.push_back(i);
                    v[i] = true;
                }
            }
            for (int i=n-1; i >=0;i--) {
                if ((cm >> i) & 1) {
                    cm ^= (1 << i);
                    break;
                }
            }
        }
        for (int i=0; i<lim; ++i) {
            if (!v[i]) {
                req.push_back(i);
                v[i] = true;
            }
        }
        for (int i=0; i<req.size(); ++i) {
            cout << req[i] <<" ";
        }
        cout<<endl;
    }

    return 0;
}