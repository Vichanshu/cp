#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve()
{
    int n;
    long long h, k;
    cin >> n >> h >> k;

    vector<long long> a(n);
    long long S = 0;
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
        S += a[i];
    }

    // P[i] stores the sum of the first i+1 elements
    vector<long long> P(n);
    P[0] = a[0];
    for (int i = 1; i < n; ++i)
    {
        P[i] = P[i - 1] + a[i];
    }

    // min_pref[i] stores the minimum element in the first i+1 elements
    vector<long long> min_pref(n);
    min_pref[0] = a[0];
    for (int i = 1; i < n; ++i)
    {
        min_pref[i] = min(min_pref[i - 1], a[i]);
    }

    // max_suff[i] stores the maximum element from index i to the end
    vector<long long> max_suff(n);
    max_suff[n - 1] = a[n - 1];
    for (int i = n - 2; i >= 0; --i)
    {
        max_suff[i] = max(max_suff[i + 1], a[i]);
    }

    long long ans = -1;

    // m is the number of bullets fired in the final partial cycle
    for (int m = 1; m <= n; ++m)
    {
        // Find the maximum prefix sum of length m we can achieve with at most 1 swap
        long long max_p = P[m - 1];
        if (m < n)
        {
            max_p += max(0LL, max_suff[m] - min_pref[m - 1]);
        }

        // Calculate remaining health that must be covered by full cycles
        long long rem_h = h - max_p;
        long long c = 0;

        if (rem_h > 0)
        {
            // Integer ceiling division for (rem_h / S)
            c = (rem_h + S - 1) / S;
        }

        // Time = full cycles time + partial cycle time
        long long time = c * (n + k) + m;

        if (ans == -1 || time < ans)
        {
            ans = time;
        }
    }

    cout << ans << "\n";
}

int main()
{
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t)
    {
        while (t--)
        {
            solve();
        }
    }
    return 0;
}