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
class SegmentTree
{
private:
    vector<ll> tree;
    int n;
    vector<ll> arr;

    void build(int idx, int l, int r)
    {
        if (l == r)
        {
            tree[idx] = arr[l];
            return;
        }
        int mid = l + (r - l) / 2;
        build(2 * idx + 1, l, mid);
        build(2 * idx + 2, mid + 1, r);
        tree[idx] = tree[2 * idx + 1] + tree[2 * idx + 2];
    }

    ll query(int idx, int l, int r, int ql, int qr)
    {
        if (qr < l || ql > r)
            return 0;
        if (ql <= l && qr >= r)
            return tree[idx];

        int mid = l + (r - l) / 2;
        return query(2 * idx + 1, l, mid, ql, qr) +
               query(2 * idx + 2, mid + 1, r, ql, qr);
    }

    void update(int idx, int l, int r, int pos, ll val)
    {
        if (l == r)
        {
            arr[pos] = val;
            tree[idx] = val;
            return;
        }
        int mid = l + (r - l) / 2;
        if (pos <= mid)
            update(2 * idx + 1, l, mid, pos, val);
        else
            update(2 * idx + 2, mid + 1, r, pos, val);
        tree[idx] = tree[2 * idx + 1] + tree[2 * idx + 2];
    }

public:
    SegmentTree(const vector<ll> &input)
    {
        arr = input;
        n = arr.size();
        tree.resize(4 * n);
        build(0, 0, n - 1);
    }

    ll getVal(int l, int r)
    {
        return query(0, 0, n - 1, l, r);
    }

    void setVal(int pos, ll val)
    {
        update(0, 0, n - 1, pos, val);
    }
};

ll f(ll i)
{
    return (i & 1) * i;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--)
    {
        ll n, q;
        cin >> n >> q;
        vector<ll> a(n, 0);
        SegmentTree st(a);
        while (q--)
        {
            ll start, end;
            cin >> start >> end;
            start--;
            end--;
            for (int i = start; i <= end; i++)
            {
                st.setVal(i, f(i - start + 1));
            }
        }
        for (int i = 0; i < n; i++)
        {
            cout << st.getVal(i, i) << " ";
        }
        cout << endl;
    }

    return 0;
}