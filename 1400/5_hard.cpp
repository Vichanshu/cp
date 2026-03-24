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
        a[0] = 1;
        for (int i = 1; i < n; i++)
        {
            cin >> a[i];
        }
        vec(b, n);
        input(b);

        sort(all(a));
        sort(all(b));
        // cout << "vectors" << endl;
        // print(a);
        // print(b);

        ll a_idx = 1;
        ll b_idx = 0;
        ll count = 0;
        vector<bool> visited(n, false);
        while ((b_idx < n) && (a_idx < n))
        {
            if (a[a_idx] < b[b_idx])
            {
                visited[b_idx] = true;
                a_idx++;
                b_idx++;
                count++;
            }
            else
            {
                b_idx++;
            }
        }
    }

    return 0;
}