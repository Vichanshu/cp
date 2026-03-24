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

bool check(ll mid, vector<pair<ll, ll>> p)
{
    ll left_reachable = 0;
    ll right_reachable = 0;

    for (int i = 0; i < p.size(); i++)
    {
        left_reachable = left_reachable - mid;
        right_reachable = right_reachable + mid;
        if (left_reachable > p[i].second || right_reachable < p[i].first)
        {
            return false;
        }
        left_reachable = max(left_reachable, p[i].first);
        right_reachable = min(right_reachable, p[i].second);
    }
    return true;
}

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
        vector<pair<ll, ll>> p(n);
        ll maxi = LLONG_MIN;

        for (int i = 0; i < n; i++)
        {
            cin >> p[i].first >> p[i].second;
            maxi = max(maxi, p[i].second);
        }

        ll low = 0;
        ll high = maxi;
        while (low <= high)
        {
            ll mid = low + (high - low) / 2;

            if (check(mid, p))
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        cout << low << endl;
    }

    return 0;
}