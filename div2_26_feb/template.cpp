#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define input(v)      \
    for (auto &x : v) \
    cin >> x
#define print(v)          \
    for (auto x : v)      \
        cout << x << ' '; \
    cout << endl;
#define input_pairVector(v, n)    \
    for (int i = 0; i < (n); ++i) \
        cin >> (v)[i].first >> (v)[i].second;
#define vec(a, n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a, b)                  \
    vec(b, a.size() + 1);              \
    b[0] = 0;                          \
    for (int i = 0; i < a.size(); i++) \
        b[i + 1] = a[i] + b[i];
bool compfa(pair<ll, ll> a, pair<ll, ll> b) { return a.first < b.first; }
bool compfd(pair<ll, ll> a, pair<ll, ll> b) { return a.first > b.first; }
bool compsa(pair<ll, ll> a, pair<ll, ll> b) { return a.second < b.second; }
bool compsd(pair<ll, ll> a, pair<ll, ll> b) { return a.second > b.second; }

int seen_local[1000005];
int local_marker = 0;

int globally_seen[1000005];
int global_marker = 0;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<vector<int>> R(n);
        for (int i = 0; i < n; i++)
        {
            int l;
            cin >> l;
            vector<int> temp(l);
            for (int j = 0; j < l; j++)
            {
                cin >> temp[j];
            }

            local_marker++;
            vector<int> current_R;

            for (int j = l - 1; j >= 0; j--)
            {
                if (seen_local[temp[j]] != local_marker)
                {
                    seen_local[temp[j]] = local_marker;
                    current_R.push_back(temp[j]);
                }
            }
            R[i] = current_R;
        }

        global_marker++;
        vector<int> unpicked;
        for (int i = 0; i < n; i++)
        {
            unpicked.push_back(i);
        }

        vector<int> Q;

        while (!unpicked.empty())
        {
            int best_idx = -1;
            vector<int> best_N;

            for (int i = 0; i < unpicked.size(); i++)
            {
                int blog_id = unpicked[i];
                vector<int> current_N;

                for (int x : R[blog_id])
                {
                    if (globally_seen[x] != global_marker)
                    {
                        current_N.push_back(x);
                    }
                }

                if (best_idx == -1 || current_N < best_N)
                {
                    best_idx = i;
                    best_N = current_N;
                }
            }

            for (int x : best_N)
            {
                Q.push_back(x);
                globally_seen[x] = global_marker;
            }

            unpicked.erase(unpicked.begin() + best_idx);
        }

        print(Q);
    }

    return 0;
}