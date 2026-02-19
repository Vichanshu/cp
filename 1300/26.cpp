#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int n = s.size();
    vector<int> a;

    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] != 'o')
        {
            cnt++;
        }
        else
        {
            if (cnt >= 2)
                a.push_back(cnt - 1);
            else
                a.push_back(0);

            a.push_back(-1);
            cnt = 0;
        }
    }

    if (cnt > 0)
    {
        if (cnt >= 2)
            a.push_back(cnt - 1);
        else
            a.push_back(0);
    }

    int m = a.size();
    vector<int> prefix(m), suffix(m);

    int count = 0;
    for (int i = 0; i < m; i++)
    {
        prefix[i] = count;
        if (a[i] > 0)
        {
            count += a[i];
        }
    }

    int cnt2 = 0;
    for (int i = m - 1; i >= 0; i--)
    {
        suffix[i] = cnt2;
        if (a[i] > 0)
        {
            cnt2 += a[i];
        }
    }

    long long sum = 0;
    for (int i = 0; i < m; i++)
    {
        if (a[i] == -1)
        {
            sum += 1LL * prefix[i] * suffix[i];
        }
    }

    cout << sum << endl;
}
