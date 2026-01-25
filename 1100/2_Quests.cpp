#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        long long first_time_gain = 0, result = 0;
        int maxi = 0;

        for (int i = 0; i < n; i++) {
            first_time_gain += a[i];
            maxi = max(maxi, b[i]);

            int remaining = k - (i + 1);
            if (remaining < 0) break;

            long long exp_gain = first_time_gain + 1LL * remaining * maxi;
            result = max(result, exp_gain);
        }

        cout << result << "\n";
    }

    return 0;
}
