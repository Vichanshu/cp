#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

void solve()
{
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    ll last_1 = 1e18;
    ll last_2 = 1e18;
    ll penalty = 0;

    for (int i = 0; i < n; i++)
    {
        if (last_1 > last_2)
            swap(last_1, last_2);

        if (a[i] <= last_1)
        {

            last_1 = a[i];
        }
        else if (a[i] <= last_2)
        {

            last_2 = a[i];
        }
        else
        {

            last_1 = a[i];
            penalty++;
        }
    }
    cout << penalty << endl;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}