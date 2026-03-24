#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define input(v)      \
    for (auto &x : v) \
    cin >> x
#define all(v) (v).begin(), (v).end()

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