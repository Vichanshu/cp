#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define input(v)      \
    for (auto &x : v) \
    cin >> x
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

long long nofdigits(ll n)
{
    long long count = 0;
    while (n > 0)
    {
        n /= 10;
        count++;
    }
    return count;
}

long long noftrailingzeros(ll n)
{
    long long count = 0;
    while (n % 10 == 0)
    {
        n /= 10;
        count++;
    }
    return count;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--)
    {
        ll n, m;
        cin >> n >> m;

        vec(a, n);
        input(a);
        vector<pair<ll, ll>> trailing;
        map<ll, ll> mp;
        for (ll i = 0; i < n; i++)
        {
            trailing.push_back({i, noftrailingzeros(a[i])});
            mp[i] = nofdigits(a[i]);
        }
        sort(all(trailing), compsd);
        for (ll i = 0; i < trailing.size(); i += 2)
        {
            mp[trailing[i].first] -= trailing[i].second;
        }
        ll count = 0;
        for (auto it : mp)
        {
            count += it.second;
        }
        if (count > m)
        {
            cout << "Sasha" << endl;
        }
        else
        {
            cout << "Anna" << endl;
        }
    }

    return 0;
}