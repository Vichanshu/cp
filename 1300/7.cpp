#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    vector<int> isPossible(1e6 + 1, 0);
    for (int i = 2; i <= 10000; i++)
    {
        long long current = 1LL * i * i * i;
        long long val = (current - 1) / (i - 1);

        while (val <= 1e6)
        {
            isPossible[val] = 1;
            current *= i;
            val = (current - 1) / (i - 1);
        }
    }

    while (t--)
    {
        int n;
        cin >> n;
        if (isPossible[n])
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}