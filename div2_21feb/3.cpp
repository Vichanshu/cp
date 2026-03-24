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
        ll n, h, k;
        cin >> n >> h >> k;
        vec(a, n);
        input(a);
        ll maxi = a[0];
        ll maxii = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] > maxi)
            {
                maxi = a[i];
                maxii = i;
            }
        }

        int temp = a[0];
        a[0] = a[maxii];
        a[maxii] = temp;

        pre_sum(a, b);
        ll sum = b[a.size()];
        ll times = h / sum;
        ll ans_time = (times - 1) * k;

        if (sum * times == h)
        {
            cout << ans_time + times * a.size() << endl;
        }
        else
        {
            ll rem = (h - b[a.size()] * times);
            for (int i = 0; i < b.size(); i++)
            {
                if (b[i] >= rem)
                {
                    ans_time += i;
                    break;
                }
            }
            cout << ans_time << endl;
        }
    }

    return 0;
}