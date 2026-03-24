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
        ll n, k;
        cin >> n >> k;

        vector<ll> val(n);
        input(val);

        string s;
        cin >> s;

        vector<ll> o(n);
        for (int i = 0; i < n; i++)
            o[i] = s[i] - '0';

        vector<pair<ll, ll>> p(n);
        for (int i = 0; i < n; i++)
            p[i] = {val[i], o[i]};

        sort(all(p));

        ll cost = 0, count = 0, idx = 0;

        while (idx < n && count < k)
        {
            if (p[idx].second != 1)
            {
                cost += p[idx].first;
                count++;
            }
            idx++;
        }

        if (count == k)
            cout << cost << endl;
        else
            cout << -1 << endl;
    }

    return 0;
}