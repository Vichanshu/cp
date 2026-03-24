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

ll calculate_sum(vector<int> &a)
{
    sort(all(a), greater<ll>());
    ll sum = 0;
    ll n = a.size();
    for (int i = 0; i < a.size(); i++)
    {
        sum += (long long)(n - 1 - i) * a[i] - (long long)i * a[i];
    }
    return sum;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;

    ll n, m;
    cin >> n >> m;
    vector<vector<int>> v(n, vector<int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> v[i][j];
            v[i][j]--;
        }
    }

    vector<vector<int>> x(1e5);
    vector<vector<int>> y(1e5);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            x[v[i][j]].push_back(i);
            y[v[i][j]].push_back(j);
        }
    }
    ll ans = 0;
    for (int i = 0; i < 1e5; i++)
    {
        ans += calculate_sum(x[i]);
        ans += calculate_sum(y[i]);
    }
    cout << ans << endl;

    return 0;
}



