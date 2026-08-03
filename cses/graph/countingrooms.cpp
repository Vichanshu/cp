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

bool isValidCell(int i,int j,vector<vector<char>> &mat){
    if(i>=0 && i<mat.size() && j>=0 && j<mat[0].size()) return true;
    return false;
}

void bfs(vector<vector<char>> &mat,vector<vector<int>> &vis,pair<int,int> cell){
    queue<pair<int,int>> q;
    q.push(cell);
    vis[cell.first][cell.second]=1;

    int dr[]={-1,0,1,0};
    int dc[]={0,-1,0,1};

    while(!q.empty()){
        auto top=q.front();
        q.pop();

        for(int i=0;i<4;i++){
            int new_row=top.first+dr[i];
            int new_col=top.second+dc[i];

            if(isValidCell(new_row,new_col,mat)&& !vis[new_row][new_col] && mat[new_row][new_col]=='.'){
                vis[new_row][new_col]=1;
                q.push(make_pair(new_row,new_col));
            }
        }

    }
}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    t=1;
    while (t--) {
        int n,m;
        cin>>n>>m;

        vector<vector<char>> mat(n,vector<char> (m));
        vector<vector<int>> visited(n,vector<int> (m,0));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>mat[i][j];
            }
        }

        int count=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                // cout<<mat[i][j];
                if(!visited[i][j] && mat[i][j]=='.'){
                    count++;
                    bfs(mat,visited,make_pair(i,j));
                }
            }
            // cout<<endl;
        }

        cout<<count<<endl;



    }
    return 0;
}