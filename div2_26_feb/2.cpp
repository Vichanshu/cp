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

        ll n;
        cin >> n;
        map<ll, ll> mp;
        ll temp = n;
        for (int i = 2; i * i <= temp; i++)
        {
            if (temp % i == 0)
            {
                mp[i]++;
                temp /= i;
                i--;
            }
        }
        if (temp > 1)
        {
            mp[temp]++;
        }
        ll res = 1;
        ll maxi_freq = 0;
        ll maxi_element = 0;
        // cout << "factors" << endl;
        for (auto it : mp)
        {
            res *= (it.first);
            maxi_freq = max(maxi_freq, it.second);
            if (maxi_freq == it.second)
            {
                maxi_element = max(maxi_element, it.first);
            }
        }
        if (maxi_freq <= n)
        {
            cout << res << endl;
        }
        else
        {
            ll rem_freq = maxi_freq - n;
            for (int i = 0; i < rem_freq; i++)
                res *= maxi_element;
            cout << res << endl;
        }
    }

    return 0;
}