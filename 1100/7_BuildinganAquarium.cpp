#include <bits/stdc++.h>
using namespace std;

long long findOverallVacancy(vector<int> v, int h)
{
    long long overallVacancy = 0;
    for (int i = 0; i < v.size(); i++)
    {
        overallVacancy += max(h - v[i], 0);
    }
    return overallVacancy;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int start = 0;
        int end = INT_MAX;
        int ans = -1;
        while (start <= end)
        {
            int mid = start + (end - start) / 2;
            if (findOverallVacancy(a, mid) <= x)
            {
                ans = mid;
                start = mid + 1;
            }
            else
            {
                end = mid - 1;
            }
        }
        cout << ans << endl;
    }

    return 0;
}