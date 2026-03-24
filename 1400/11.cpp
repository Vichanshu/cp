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
        vec(a, n);
        input(a);

        bool cond = false;
        bool ans = true;

        for (ll i = 0; i < n; i++)
        {
            if (a[i] % 10 == 5 || a[i] % 10 == 0)
            {
                cond = true;
            }
        }
        if (cond)
        {

            for (int i = 0; i < n; i++)
            {
                if (a[i] % 10 != 5 && a[i] % 10 != 0)
                {
                    ans = false;
                }
                else
                {
                    if (a[i] % 10 == 5)
                    {
                        a[i] += 5;
                    }
                }
            }
            bool t = true;
            for (int i = 0; i + 1 < n; i++)
            {
                if (a[i] != a[i + 1])
                {
                    t = false;
                    break;
                }
            }
            if (t)
            {
                cout << "Yes" << endl;
            }
            else
            {
                cout << "No" << endl;
            }
        }
        else
        {
            for (int i = 0; i < n; i++)
            {
                if (a[i] % 10 == 1)
                {
                    a[i] += 1;
                }
                else if (a[i] % 10 == 2)
                {
                    a[i] += 0;
                }
                else if (a[i] % 10 == 3)
                {
                    a[i] += 9;
                }
                else if (a[i] % 10 == 4)
                {
                    a[i] += 18;
                }
                else if (a[i] % 10 == 6)
                {
                    a[i] += 6;
                }
                else if (a[i] % 10 == 7)
                {
                    a[i] += 25;
                }
                else if (a[i] % 10 == 8)
                {
                    a[i] += 14;
                }
                else if (a[i] % 10 == 9)
                {
                    a[i] += 23;
                }
            }
            for (int i = 0; i + 1 < n; i++)
            {
                if (((a[i + 1] - a[i]) % 20) != 0)
                {
                    ans = false;
                }
            }
            if (ans)
            {
                cout << "Yes" << endl;
            }
            else
            {
                cout << "No" << endl;
            }
        }
    }

    return 0;
}