#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;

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

int recursion(vector<int> &a,int m,int idx,int prevElement,vector<vector<int>> &dp){
    //base case
    if(idx<0){
        return 1;
    }

    if(prevElement != -1 && dp[idx][prevElement]!=-1) return dp[idx][prevElement];

    int count=0;

    if(a[idx]!=0){
        if(abs(a[idx]-prevElement)>1){
            return 0;
        }
        count=(count+recursion(a,m,idx-1,a[idx],dp))%MOD;
    }
    else{
        if(prevElement!=-1){
            for(int i=-1;i<=1;i++){
                if(prevElement+i<1 || prevElement+i >m) continue;
                count=(count+recursion(a,m,idx-1,prevElement+i,dp))%MOD;
            }
        }
        else{
            for(int i=1;i<=m;i++){
                count=(count+recursion(a,m,idx-1,i,dp))%MOD;
            }
        }
    }
    if(prevElement!=-1){
        dp[idx][prevElement]=count;
    }

    return count;

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n , m;
    cin>>n>>m;
    vector<int> a(n);
    input(a);
    // debug(a)
    int prevElement=-1;
    int idx=n-1;
    bool cond=true;
    while( idx>=0 && a[idx]>0){
        if(prevElement!=-1 && abs(a[idx]-prevElement)>1){
            // cout<<"false at"<<" "<<idx<<endl;
            cond=false;
            break;
        }
        prevElement=a[idx];
        idx--;
    }

    // debug(prevElement)
    // debug(idx)
    vector<vector<int>> dp(n,vector<int> (m+1,-1));
    cout<<(cond?recursion(a,m,idx,prevElement,dp):0);

    return 0;
}