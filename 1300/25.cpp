#include <bits/stdc++.h>
using namespace std;

int main()
{

    long long n;
    cin >> n;
    vector<long long> a(n);
    long long t;
    for (int i = 0; i < n; i++)
    {
        cin >> t;
        a[i] = t;
    }

    vector<long long> b(n);
    for (int i = 0; i < n; i++)
    {
        cin >> t;
        b[i] = t;
    }
    long long maxi = *max_element(a.begin(), a.end());
    int fa = 0;
    int sa = 0;
    long long count = 0;
    vector<long long> visited(maxi + 1, 0);
    while (sa < n)
    {
        if (b[sa] == a[fa])
        {
            // cout << "first condition " << endl;
            visited[a[fa]] = 1;
            fa++;
            sa++;
        }
        else
        {
            if (visited[a[fa]])
            {
                // cout << "this condition " << endl;
                fa++;
            }
            else
            {
                // cout << fa << " " << sa << endl;
                visited[b[sa]] = 1;
                sa++;
                count++;
            }
        }
    }
    cout << count << endl;
}