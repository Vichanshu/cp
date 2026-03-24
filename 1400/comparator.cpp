#include <bits/stdc++.h>
using namespace std;

bool comp(pair<int, int> a, pair<int, int> b)
{
    if (a.second < b.second)
    {
        return true;
    }
    return false;
}

int main()
{

    vector<pair<int, int>> a = {{1, 2}, {2, 3}, {4, 3}, {5, 9}};
    sort(a.begin(), a.end(), comp);
    for (auto it : a)
    {
        cout << '{' << it.first << " ," << it.second << " }" << " ";
    }
    cout << endl;
}