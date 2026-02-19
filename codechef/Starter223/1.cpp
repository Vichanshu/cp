#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define vec(a,n) vector<ll> a(n)
#define input(v) for (auto &x : v) cin >> x

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        vec(a, n);
        input(a);
        ll count = 0;
        ll max_reachable = 0; 

        for(int i = 0; i < n; i++) {
            if(a[i] == 1) {
                count++;
                max_reachable = max(max_reachable, 1LL);
            }
            else {
                if (a[i] <= max_reachable + 1) {
                    count++;
                    max_reachable = max(max_reachable, a[i]);
                }
            }
        }
        cout << count << endl;
    }

    return 0;
}