#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) { for (auto x : v) cout << x << ' '; cout<<endl; }
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<int> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vector<int> b(a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];

// Loop Macros
#define f(i, s, e) for (int i = s; i < e; i++)
#define fle(i, s, e) for (int i = s; i <= e; i++)
#define fd(i, s, e) for (int i = s; i > e; i--)
#define fdge(i, s, e) for (int i = s; i >= e; i--)

// Debugging System
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}
void _print(bool t) {cerr << (t ? "true" : "false");}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

bool compfa(pair<int,int>a,pair<int,int>b){ return a.first<b.first;}
bool compfd(pair<int,int>a,pair<int,int>b){ return a.first>b.first;}
bool compsa(pair<int,int>a,pair<int,int>b){ return a.second<b.second;}
bool compsd(pair<int,int>a,pair<int,int>b){ return a.second>b.second;}


int fun(vector<int> &gap,vector<int> &prefix_mini,int g){
    int idx=upper_bound(gap.begin(),gap.end(),g)-gap.begin();
    if(idx==0){
        return -1;
    }
    return prefix_mini[idx-1];
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vector<int> arr(n);
        input(arr);

        // debug(arr)

        map<int,vector<int>> mp;
        for(int i=0;i<n;i++){
            mp[arr[i]].push_back(i+1);
        }

        // debug(mp)

        vector<pair<int,int>> v;
        for(auto it:mp){
            auto [value,indices]=it;

            int maxi_gap=INT_MIN;
            int ptr=0;
            for(auto i:indices){
                maxi_gap=max(i-ptr,maxi_gap);
                ptr=i;
            }
            maxi_gap=max(n-ptr+1,maxi_gap);
            v.push_back({value,maxi_gap});
        }
        // debug(v)
        sort(all(v),compsa);
        // debug(v)

        int m=v.size();
        vector<int> gap(m);
        vector<int> prefix_mini(m);
        prefix_mini[0]=v[0].first;
        for(int i=0;i<m;i++){
            gap[i]=v[i].second;
            if(i==0) continue;
            prefix_mini[i]=min(prefix_mini[i-1],v[i].first);
        }
        debug(gap);
        debug(prefix_mini)
        vector<int> s;
        for(int i=1;i<=n;i++){
            int ans=fun(gap,prefix_mini,i);
            s.push_back(ans);
        }
        print(s);



    }
    return 0;
}