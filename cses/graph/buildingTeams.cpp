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

bool divideBipartite(vector<vector<int>> &adj,vector<int> &colour,int node,int col){
    colour[node]=col;

    for(auto it:adj[node]){
        if(colour[it]==col){
            return false;
        }
        else{
            if(colour[it]==0){
                bool ans=divideBipartite(adj,colour,it,3-col);
                if(ans==false) return false;
            }
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    t=1;
    while (t--) {
        int n,m;
        cin>>n>>m;

        vector<vector<int>> adj(n+1);

        int a,b;
        for(int i=0;i<m;i++){
            cin>>a>>b;
            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        vector<int> colour(n+1,0);

        bool ans=true;
        for(int i=1;i<n+1;i++){
            if(colour[i]==0){
                ans=ans&&divideBipartite(adj,colour,i,1);
            }
        }

        if(!ans){
            cout<<"IMPOSSIBLE"<<endl;
        }
        else{
            for(int i=1;i<n+1;i++){
                cout<<colour[i]<<" ";
            }
            cout<<endl;
        }

    }
    return 0;
}