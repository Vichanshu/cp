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

bool isSorted(vector<ll> &a)
{
    for (int i = 1; i < a.size(); i++)
    {
        if (a[i] < a[i - 1])
            return false;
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

        vec(a, n);
        input(a);

        if (isSorted(a))
        {
            cout << "Bob" << endl;
            continue;
        }
        else
        {
            bool cond = false;

            for (int i = 0; i < n; i++)
            {
                int numPf = 0;
                ll temp = a[i];
                for (ll j = 2; j * j <= temp; j++)
                {
                    if (temp % j == 0)
                    {
                        numPf++;
                        while (temp % j == 0)
                        {

                            temp /= j;
                        }
                    }
                    if (numPf >= 2)
                    {
                        break;
                    }
                }

                if (temp > 1)
                {
                    numPf++;
                }

                if (numPf >= 2)
                {
                    cond = true;
                    break;
                }
            }

            if (cond)
            {
                cout << "Alice" << endl;
            }
            else
            {
                cout << "Bob" << endl;
            }
        }
    }

    return 0;
}