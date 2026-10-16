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


bool dfs(int node,vector<set<int>> &adj,vector<bool> &visited){
    visited[node]=true;
    bool cond=adj[node].size()==1?true:false;

    for(auto it:adj[node]){
        if(!visited[it]){
            //dont write the below condition when you want that the recursion still goes on after getting a cond=true, here due to short circuit the recursive function will not be called
            //cond=cond||dfs(it,adj,visited);

            cond=dfs(it,adj,visited)||cond;
        }
    }
    return cond;
}



signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        //we dont need duplicate edges therefore we will be using vector < set > for the adjacency list

        vector<set<int>> adj(n+1);

        int remembered_neighbour;
        for(int i=1;i<=n;i++){
            cin>>remembered_neighbour;
            adj[i].insert(remembered_neighbour);
            adj[remembered_neighbour].insert(i);
        }

        vector<bool> visited(n+1,false);
        int c=0,p=0;
        for(int i=1;i<=n;i++){
            if(!visited[i]){
                if(dfs(i,adj,visited)){
                    p++;
                }
                else{
                    c++;
                }
            }
        }
        int mini=c+min(p,1LL);
        int maxi=c+p;

        cout<<mini<<" "<<maxi<<endl;

    }
    return 0;
}