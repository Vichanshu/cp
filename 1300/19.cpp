#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;

        if (n % 2 == 0)
        {
            cout << n / 2 << " " << n / 2 << endl;
        }
        else
        {
            long long mid = n / 2;
            for (int i = mid; i >= 1; i--)
            {
                if (((n - i) % i) == 0)
                {
                    cout << i << " " << n - i << endl;
                    break;
                }
            }
        }
    }
}