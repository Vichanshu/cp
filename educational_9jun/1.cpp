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
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << "," << p.second << "}";}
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
        ll n, k;
        cin>>n>>k;
        string s;
        cin>>s;

        vector<int> pre(n+1,0);
        vector<int> suff(n+1,0);

        for(int i=0;i<n;i++){
            if(s[i]=='(') {
                pre[i+1]=pre[i]+1;
            }
            else{
                pre[i+1]=pre[i];
            }

        }

        for(int i=n-1;i>=0;i--){
            if(s[i]==')') {
                suff[i]=suff[i+1]+1;
            }
            else{
                suff[i]=suff[i+1];
            }

        }

        int miniIndex=-1;
        ll mini=LLONG_MAX;
        for(int i=0;i<=n;i++){
            if(pre[i]+suff[i]<mini){
                mini=pre[i]+suff[i];
                miniIndex=i;
            }
        }
        string ans(n,'v');
        for(int i=0;i<miniIndex;i++){
            if(k>0 && s[i]=='('){
                ans[i]='1';
                k--;
            }
            else{
                ans[i]='0';
            }
        }
        for(int i=miniIndex;i<n;i++){
            if(k>0 && s[i]==')'){
                ans[i]='1';
                k--;
            }
            else{
                ans[i]='0';
            }
        }
        for(auto it:ans){
            cout<<it;
        }
        cout<<endl;
    }

    return 0;
}