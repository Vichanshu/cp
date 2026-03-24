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

bool comp(vector<ll> &a, vector<ll> &b)
{
    int a_last = a.size() - 1;
    int b_last = b.size() - 1;
    while (a_last >= 0 && b_last >= 0)
    {
        if (a[a_last] == b[b_last])
        {
            a_last--;
            b_last--;
            continue;
        }
        return a[a_last] > b[b_last];
    }
    return a.size() < b.size();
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
        vector<vector<ll>> vv;
        map<ll, ll> mp;
        for (int i = 0; i < n; i++)
        {
            ll temp;
            cin >> temp;
            vector<ll> v;
            for (int j = 0; j < temp; j++)
            {
                ll s;
                cin >> s;
                v.push_back(s);
            }
            // v.erase(unique(all(v)), v.end());
            vv.push_back(v);
        }
        ll count = 0;
        sort(all(vv), comp);

        for (ll i = 0; i < n; i++)
        {
            for (ll j = 0; j < vv[i].size(); j++)
            {
                mp[vv[i][j]] = count;
                count++;
            }
        }
        vector<pair<ll, ll>> ans;
        for (auto it : mp)
        {
            ans.push_back({it.first, it.second});
        }
        sort(all(ans), compsd);
        for (auto it : ans)
        {
            cout << it.first << " ";
        }
        cout << endl;
    }

    return 0;
}