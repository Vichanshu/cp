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

void checkAndreplace(string curr,string &ans){
    for(int i=0;i<curr.size();i++){
        if(curr[i]<ans[i]){
            ans=curr;
            return;
        }
        else if(curr[i]>ans[i]){
            return;
        }
    }
}


void allCombinations(vector<string> s,string curr,int idx,int n,string &ans){
    if(idx==n) {
        checkAndreplace(curr,ans);
        return;
    }
    string front=s[idx]+curr;
    allCombinations(s,front,idx+1,n,ans);
    string back=curr+s[idx];
    allCombinations(s,back,idx+1,n,ans);

}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin>>n;
        vector<string> s(n);
        for(int i=0;i<n;i++){
            cin>>s[i];
        }
        // string ans;
        // f(i,0,n){
        //     if(ans+s[i]>s[i]+ans){
        //         ans=s[i]+ans;
        //     }
        //     else{
        //         ans=ans+s[i];
        //     }
        // }
        // cout<<ans<<endl;


        string ans;
        f(i,0,n){
            ans=ans+s[i];
        }
        // debug(ans)
        string curr="";
        allCombinations(s,curr,0,n,ans);
        cout<<ans<<endl;
    }
    return 0;
}