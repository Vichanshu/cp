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

        ll total = accumulate(all(a), 0LL);
        set<ll> st;

        for (int i = 0; i < n; i++)
        {
            vector<ll> temp = a;
            ll sum = total;
            ll start = i;
            while (sum > 0)
            {
                if (temp[start] >= 1)
                {
                    temp[start] = temp[start] - 1;
                    sum--;
                    if (temp[start] == 0)
                    {
                        st.insert(start);
                        break;
                    }
                }
                start = (start + 1) % n;
            }
        }
        cout << st.size() << endl;
    }

    return 0;
}