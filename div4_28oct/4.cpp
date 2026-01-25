
#include <bits/stdc++.h>
using namespace std;    
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
ll gcd(ll a, ll b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}
int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vec(a, n);
        input(a);
        ll max_a = *max_element(a.begin(), a.end());
        ll result = max_a;
        for (ll x = 2; x <= 1018; ++x) {
            bool found = false;
            for (int i = 0; i < n; ++i) {
                if (gcd(a[i], x) == 1) {
                    found = true;
                    break;
                }
            }
            if (found) {
                result = x;
                break;
            }
        }
        cout << result << endl;
    }

    return 0;
}