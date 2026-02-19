#include <bits/stdc++.h>
using namespace std;

int main()
{

    long long t;
    cin >> t;
    while (t--)
    {

        long long n, m;
        cin >> n >> m;
        long long t = n;

        // count 2
        long long count_2 = 0;
        while (t % 2 == 0)
        {
            t /= 2;
            count_2++;
        }
        // count 5
        long long count_5 = 0;
        while (t % 5 == 0)
        {
            t /= 5;
            count_5++;
        }

        long long k = 1;

        // make pair
        long long diff = abs(count_2 - count_5);

        if (count_2 > count_5)
        {
            count_2 = diff;
            count_5 = 0;
        }
        else if (count_5 > count_2)
        {
            count_5 = diff;
            count_2 = 0;
        }
        else
        {
            count_2 = 0;
            count_5 = 0;
        }
        // cout << "count_2: " << count_2 << " count_5: " << count_5 << endl;

        // exhaust
        while (k * 5 <= m)
        {
            if (count_2)
            {
                k *= 5;
                count_2--;
            }
            else
            {
                break;
            }
        }
        // cout << "k " << k << endl;

        while (k * 2 <= m)
        {
            if (count_5)
            {
                k *= 2;
                count_5--;
            }
            else
            {
                break;
            }
        }

        // powers of 10
        while (k * 10 <= m)
        {
            k *= 10;
        }

        // loop
        long long it = 1;
        while (true)
        {
            if (k * it <= m)
            {
                it++;
            }
            else
            {
                break;
            }
        }
        k *= (it - 1);

        cout << n * k << endl;
    }
}