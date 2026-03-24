#include <bits/stdc++.h>

using namespace std;

bool isSorted(vector<int> &a)
{
    for (int i = 1; i < a.size(); i++)
    {
        if (a[i] < a[i - 1])
            return false;
    }
    return true;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }

        if (isSorted(v))
        {
            cout << "Bob\n";
            continue;
        }
        deque<int> dq;
        for (auto x : v)
        {
            dq.push_back(x);
        }

        vector<int> ans;
        int turn = true;
        while (!dq.empty())
        {
            int temp = dq.front();
            int i = 2;
            for (; i * i <= temp; i++)
            {
                if (temp % i == 0)
                {
                    if (turn)
                    {
                        dq.pop_front();
                        dq.push_front(i);
                        dq.push_front(temp / i);
                        turn = !turn;
                    }
                    else
                    {
                        dq.pop_front();
                        dq.push_front(temp / i);
                        dq.push_front(i);
                        turn = !turn;
                    }
                    break;
                }
            }
            if (i * i > temp)
            {
                ans.push_back(temp);
                dq.pop_front();
            }
        }

        bool fans = true;
        for (int i = 1; i < ans.size(); i++)
        {
            if (ans[i] < ans[i - 1])
            {
                fans = false;
                break;
            }
        }

        if (fans)
            cout << "Bob\n";
        else
            cout << "Alice\n";
    }
}