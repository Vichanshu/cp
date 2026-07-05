#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vector<ll> b(a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];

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

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

bool compfa(pair<ll,ll>a,pair<ll,ll>b){ return a.first<b.first;}
bool compfd(pair<ll,ll>a,pair<ll,ll>b){ return a.first>b.first;}
bool compsa(pair<ll,ll>a,pair<ll,ll>b){ return a.second<b.second;}
bool compsd(pair<ll,ll>a,pair<ll,ll>b){ return a.second>b.second;}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        ll n,q;
        cin>>n>>q;
        vec(a,n);
        input(a);
        vector<ll> pre(n);
        pre[0]=a[0];

        map<ll,vector<ll> > mp;
        f(i,1,n){
            pre[i]=pre[i-1]^a[i];
            mp[pre[i]].push_back(i);
        }


        while(q--){
            ll l , r;
            cin>>l>>r;
            ll xori = pre[r-1] ^ (l == 1 ? 0 : pre[l-2]);
            if(xori==0){
                cout<<"YES"<<endl;
            }
            else{
                ll xori_p1=pre[r-1];
                ll xori_p2=pre[l-2];

                auto it = lower_bound(mp[xori_p1].begin(),mp[xori_p1].end(),l-1);
                if(it!=mp[xori_p1].end() && it>l-1 && it<r-1){
                    auto it2 = lower_bound(mp[xori_p2].begin(),mp[xori_p2].end(),l-1);
                    if(it2!=mp[xori_p2].end() && it2>it && it2<r-1){
                        cout<<"YES"<<endl;
                    }
                    else{
                        cout<<"NO"<<endl;
                    }
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
        }
        cout<<endl;
    }
    return 0;
}