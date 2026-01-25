#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define vll vector<ll>
#define vll2d vector<vll>
#define vstr vector<string>
#define vpll vector<pair<ll, ll>>
#define pll pair<ll, ll>
#define mll map<ll, ll>
#define umll unordered_map<ll, ll>
#define sll set<ll>
#define usll unordered_set<ll>
#define all(x) (x).begin(), (x).end()
#define vput(a)       \
    for (auto &x : a) \
    cin >> x
#define vprint(a)         \
    for (auto x : a)      \
        cout << x << " "; \
    cout << '\n';
#define yes cout << "Yes\n"
#define no cout << "No\n"
#define en '\n'
#define out(x) cout << (x) << en

#define outs(x) cout << #x << en // cout a string
#define outr(x)          \
    {                    \
        cout << x << en; \
        return;          \
    }
#define outsr(x)          \
    {                     \
        cout << #x << en; \
        return;           \
    }
#define MOD % 1000000007
#define f(a, b, i) for (int i = a; i < b; i++)
#define wf(a, b, i) for (int i = a; i <= b; i++)
#define rf(a, b, i) for (int i = a; i >= b; i--)

#define sz(x) ((int)(x).size())
#define trav(a, x) for (auto &a : x)

#define sorta(a) sort(a.begin(), a.end());
#define sortd(a) sort((a).begin(), (a).end(), greater<ll>());
#define uniq(a) (a).erase(unique(all(a)), (a).end())
#define pb push_back
#define ppb pop_back
#define mp make_pair
#define ff first
#define ss second
#define lb lower_bound
#define ub upper_bound
#define sumV(a) accumulate(all(a), 0LL)
#define minV(a) min_element(all(a))
#define maxV(a) max_element(all(a))


ll check(string &s, char ch)
{
    ll l = 0, r = s.size() - 1;
    ll del = 0;

    while (l < r)
    {
        if (s[l] == s[r])
        {
            l++;
            r--;
        }
        else
        {
            if (s[l] == ch)
            {
                del++;
                l++;
            }
            else if (s[r] == ch)
            {
                del++;
                r--;
            }
            else
            {
                return -1; 
            }
        }
    }
    return del;
}

void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;

    ll l = 0, r = n - 1;

    bool pal = true;
    while (l < r)
    {
        if (s[l] != s[r])
        {
            pal = false;
            break;
        }
        l++;
        r--;
    }

    if (pal)
    {
        out(0);
        return;
    }

    ll ans1 = check(s, s[l]);
    ll ans2 = check(s, s[r]);

    if (ans1 == -1 && ans2 == -1)
        out(-1);
    else if (ans1 == -1)
        out(ans2);
    else if (ans2 == -1)
        out(ans1);
    else
        out(min(ans1, ans2));
}

int main()
{
    
    ll t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}