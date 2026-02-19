#include <bits/stdc++.h>
using namespace std;

int main()
{

    string s;
    cin >> s;

    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == s[i - 1])
        {
            if (i == s.size() - 1)
            {
                s[i] = 'a';
                if (s[i - 1] == 'a')
                {
                    s[i] = 'b';
                }
            }
            else
            {
                int c = 0;
                for (int j = 0; j < 26; j++)
                {
                    if ((('a' + j) != s[i - 1]) && (('a' + j) != s[i + 1]))
                    {
                        c = j;
                        break;
                    }
                }
                s[i] = 'a' + c;
            }
        }
    }
    cout << s << endl;
}