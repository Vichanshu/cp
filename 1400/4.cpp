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
bool compfa(pair<ll, ll> a, pair<ll, ll> b) { return a.first < b.first; }
bool compfd(pair<ll, ll> a, pair<ll, ll> b) { return a.first > b.first; }
bool compsa(pair<ll, ll> a, pair<ll, ll> b) { return a.second < b.second; }
bool compsd(pair<ll, ll> a, pair<ll, ll> b) { return a.second > b.second; }

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--)
    {
        ll n, k;
        cin >> n >> k;
        vec(a, n);
        input(a);

        sort(all(a));
        ll mini = *min_element(all(a));

        if (k == 1)
        {

            for (int i = 1; i < n; i++)
            {
                mini = min(mini, a[i] - a[i - 1]);
            }
            cout << mini << endl;
        }
        else if (k == 2)
        {
            ll ans = a[0];
            for (int i = 0; i < n; i++)
            {
                for (int j = i + 1; j < n; j++)
                {
                    ll diff = a[j] - a[i];
                    ans = min(ans, diff);
                    auto it = lower_bound(all(a), diff);
                    if (it != a.end())
                    {
                        ans = min(ans, *it - diff);
                    }
                    if (it != a.begin())
                    {
                        ans = min(ans, diff - *(--it));
                    }
                }
            }
            cout << ans << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }

    return 0;
}