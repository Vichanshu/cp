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

void dfs(ll node, vector<int> adj[], vector<bool> &visited, ll &maxi, ll level, ll round, map<pair<ll, ll>, ll> &mp)
{
    visited[node] = true;

    for (auto it : adj[node])
    {
        ll new_round = round;
        if (!visited[it])
        {
            if (mp[{node, it}] < level)
            {
                new_round++;
                maxi = max(maxi, new_round);
            }
            dfs(it, adj, visited, maxi, mp[{node, it}], new_round, mp);
        }
    }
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
        vector<int> adj[n];
        vector<bool> visited(n, false);
        map<pair<ll, ll>, ll> mp;
        ll curr = 1;
        for (int i = 0; i < n - 1; i++)
        {
            ll a, b;
            cin >> a >> b;
            a--, b--;
            mp[{a, b}] = curr;
            mp[{b, a}] = curr;
            adj[a].push_back(b);
            adj[b].push_back(a);
            curr++;
        }
        ll maxi = 1;

        // for (auto it : mp)
        // {
        //     cout << it.first.first << " " << it.first.second << " " << it.second << endl;
        // }

        dfs(0, adj, visited, maxi, 0, 1, mp);
        cout << maxi << endl;
    }

    return 0;
}