#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

using namespace std;

using P = pair<long long, int>;



int main() {
    

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;

    vector<P> sorted_vec(n);
    for (int i = 0; i < n; ++i) {
        cin >> sorted_vec[i].first;
        sorted_vec[i].second = i;
    }

    sort(sorted_vec.begin(), sorted_vec.end());

    vector<ll> res(n);

    res[sorted_vec[0].second] = -1;
    res[sorted_vec[n - 1].second] = -1;

    for (int k = 1; k < n - 1; ++k) {
        ll prev_v = sorted_vec[k - 1].first;
        ll curr_v = sorted_vec[k].first;
        ll next_v = sorted_vec[k + 1].first;
        int orig_idx = sorted_vec[k].second;

        ll min_t = (prev_v + curr_v) / 2 + 1;

        ll max_t = (curr_v + next_v) / 2;

        ll count = max_t - min_t + 1;

        res[orig_idx] = count;
    }

    for (int i = 0; i < n; ++i) {
        cout << res[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
    }

    return 0;
}