#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define input(v)      \
    for (auto &x : v) \
    cin >> x
#define print(v)          \
    for (auto x : v)      \
        cout << x << ' '; \
    cout << endl;
#define input_pairVector(v, n)    \
    for (int i = 0; i < (n); ++i) \
        cin >> (v)[i].first >> (v)[i].second;
#define vec(a, n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a, b)                  \
    vec(b, a.size() + 1);              \
    b[0] = 0;                          \
    for (int i = 0; i < a.size(); i++) \
        b[i + 1] = a[i] + b[i];
bool compfa(pair<int, int> a, pair<int, int> b) { return a.first < b.first; }
bool compfd(pair<int, int> a, pair<int, int> b) { return a.first > b.first; }
bool compsa(pair<int, int> a, pair<int, int> b) { return a.second < b.second; }
bool compsd(pair<int, int> a, pair<int, int> b) { return a.second > b.second; }

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--)
    {
        ll n;
        cin >> n;

        ll h, k;
        cin >> h >> k;

        vec(a, n);
        input(a);

        ll S = 0;
        for (auto x : a)
            S += x;
        pre_sum(a, P);

        vec(min_pref, n);
        min_pref[0] = a[0];
        for (int i = 1; i < n; ++i)
        {
            min_pref[i] = min(min_pref[i - 1], a[i]);
        }

        vec(max_suff, n);
        max_suff[n - 1] = a[n - 1];
        for (int i = n - 2; i >= 0; --i)
        {
            max_suff[i] = max(max_suff[i + 1], a[i]);
        }

        ll ans = -1;

        for (int m = 1; m <= n; ++m)
        {
            ll max_p = P[m];

            if (m < n)
            {
                max_p += max(0LL, max_suff[m] - min_pref[m - 1]);
            }

            ll rem_h = h - max_p;
            ll c = 0;

            if (rem_h > 0)
            {
                c = (rem_h + S - 1) / S;
            }

            ll time = c * (n + k) + m;

            if (ans == -1 || time < ans)
            {
                ans = time;
            }
        }

        cout << ans << endl;
    }

    return 0;
}