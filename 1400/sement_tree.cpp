#include <bits/stdc++.h>
using namespace std;
#define ll long long

class SegmentTree
{
private:
    vector<ll> tree;
    int n;
    vector<ll> arr;
    void build(int idx, ll l, ll r)
    {
        if (l == r)
        {
            tree[idx] = arr[l];
            return;
        }
        ll mid = (l + r) / 2;
        build(2 * idx + 1, l, mid);
        build(2 * idx + 2, mid + 1, r);
        tree[idx] = tree[2 * idx + 1] + tree[2 * idx + 2];
    }

    ll query(ll idx, ll l, ll r, ll ql, ll qr)
    {
        if (qr < l || ql > r)
            return 0;

        if (ql <= l && qr >= r)
            return tree[idx];

        ll mid = l + (r - l) / 2;

        ll leftRes = query(2 * idx + 1, l, mid, ql, qr);
        ll rightRes = query(2 * idx + 2, mid + 1, r, ql, qr);

        return leftRes + rightRes;
    }

    void update(ll idx, ll l, ll r, ll pos, ll val)
    {
        if (l == r)
        {
            arr[pos] = val;
            tree[idx] = val;
            return;
        }
        ll mid = l + (r - l) / 2;
        if (pos <= mid)
            update(2 * idx + 1, l, mid, pos, val);
        else
            update(2 * idx + 2, mid + 1, r, pos, val);
        tree[idx] = tree[2 * idx + 1] + tree[2 * idx + 2];
    }

public:
    SegmentTree(vector<ll> input)
    {

        arr = input;
        n = arr.size();
        tree.resize(4 * n);
        build(0, 0, n - 1);
    }

    ll getVal(ll l, ll r)
    {
        return query(0, 0, n - 1, l, r);
    }

    void setVal(ll pos, ll val)
    {
        update(0, 0, n - 1, pos, val);
    }
};

int main()
{
    SegmentTree st({1, 2, 3, 4});
    st.setVal(1, 9);
    cout << st.getVal(1, 1) << endl;
}