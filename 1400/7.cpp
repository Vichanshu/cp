#include <bits/stdc++.h>
using namespace std;

bool valid_parentheses(string s)
{
	stack<char> st;
	for (char c : s)
	{
		if (c == '(')
		{
			st.push(c);
		}
		else
		{
			if (st.empty())
			{
				return false;
			}
			else
			{
				st.pop();
			}
		}
	}
	return st.empty();
}

int main()
{

	int t;
	cin >> t;
	while (t--)
	{
		int n;
		cin >> n;
		string s;
		cin >> s;
		vector<int> ans(n, -1);

		string s1 = s;
		reverse(s1.begin(), s1.end());
		if (valid_parentheses(s) || valid_parentheses(s1))
		{
			cout << 1 << endl;
			for (int i = 0; i < n; i++)
			{
				cout << 1 << " ";
			}
			cout << endl;
			continue;
		}

		int open = 0;
		int close = 0;
		for (int i = 0; i < n; i++)
		{
			if (s[i] == '(')
			{
				open++;
			}
			else
			{
				close++;
			}
		}
		if (open != close)
		{
			cout << -1 << endl;
		}
		else
		{

			stack<int> st;
			for (int i = 0; i < n; i++)
			{
				if (s[i] == '(')
				{
					st.push(i);
				}
				else
				{
					if (!st.empty())
					{

						int top = st.top();
						st.pop();
						ans[top] = 1;
						ans[i] = 1;
					}
					else
					{
						continue;
					}
				}
			}

			int one = 0;
			int two = 0;
			for (int i = 0; i < n; i++)
			{
				if (!one && ans[i] == 1)
				{
					one = 1;
				}
				if (!two && ans[i] == -1)
				{
					two = 1;
				}

				if (one & two)
				{
					break;
				}
			}

			for (int i = 0; i < n; i++)
			{
				if (ans[i] == -1)
				{
					if (one + two == 1)
					{
						ans[i] = 1;
					}
					else
					{
						ans[i] = 2;
					}
				}
			}

			cout << one + two << endl;

			for (int i = 0; i < n; i++)
			{
				cout << ans[i] << " ";
			}
			cout << endl;
		}
	}
}
