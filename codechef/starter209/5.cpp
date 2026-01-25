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
        int n, m;
        cin >> n >> m;

        vec(a, n);
        vec(b, m);

        input(a);
        input(b);

        sort(b.begin(), b.end());

        vector<int> done(m, 0);
        ll score = 0;

        for (int i = 0; i < n; i++) {
            ll x = a[i];

            auto low = lower_bound(b.begin(), b.end(), x);
            auto up = upper_bound(b.begin(), b.end(), x);

            // if upper_bound is start and lower_bound is end
            if (up == b.begin() && low == b.end()) {
                continue;
            }

            ll chosen = -1;
            int idx = -1;

            // check lower_bound
            if (low != b.end()) {
                int j = low - b.begin();
                while (j < m && done[j]) j++; // skip done elements
                if (j < m) {
                    chosen = b[j];
                    idx = j;
                }
            }

            // check upper_bound (previous element)
            if (up != b.begin()) {
                int j = (up - b.begin()) - 1;
                while (j >= 0 && done[j]) j--; // skip done elements backward
                if (j >= 0) {
                    if (chosen == -1 || b[j] > chosen) {
                        chosen = b[j];
                        idx = j;
                    }
                }
            }

            // if we found something not done
            if (idx != -1) {
                done[idx] = 1;
                score += (x + chosen);
            }
        }

        cout << score << endl;
    }

    return 0;
}
