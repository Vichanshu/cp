#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        if (a.size() == 2)
        {
            cout << 2 << endl;
            cout << a[0] << " " << a[1] << endl;
            continue;
        }
        bool increasing;
        if (a[0] <= a[1])
        {
            increasing = true;
        }
        else
        {
            increasing = false;
        }

        vector<long long> ans;
        ans.push_back(a[0]);
        for (int i = 2; i < n; i++)
        {
            if (increasing)
            {
                if (a[i] < a[i - 1])
                {
                    ans.push_back(a[i - 1]);
                    increasing = false;
                }
            }
            else
            {
                if (a[i] > a[i - 1])
                {
                    ans.push_back(a[i - 1]);
                    increasing = true;
                }
            }
        }
        ans.push_back(a[n - 1]);
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        cout << ans.size() << endl;
        for (int i = 0; i < ans.size(); i++)
        {
            cout << ans[i] << " ";
        }
        cout << endl;
    }
}