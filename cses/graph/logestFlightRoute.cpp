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


int maxi=-1;
vector<int> currentPath;
vector<int> longestPath;

void dfs(vector<vector<int>> &adj,int node,int destination,int l){
    currentPath.push_back(node);
    if(node==destination){
        if(l>maxi){
            maxi=l;
            longestPath=currentPath;

        }
        currentPath.pop_back();
        return ;
    }
    for(auto it:adj[node]){
            dfs(adj,it,destination,l+1);
    }

    currentPath.pop_back();
}



int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    t=1;
    while (t--) {
        int n,m;
        cin>>n>>m;
        vector<vector<int>> adj(n);
        vector<int> visited(n,false);
        int a,b;
        for(int i=0;i<m;i++){
            cin>>a>>b;
            a--;
            b--;
            adj[a].push_back(b);
        }

        dfs(adj,0,n-1,1);

        if(maxi==-1){
            cout<<"IMPOSSIBLE"<<endl;
        }
        else{
            cout<<maxi<<endl;
            for(int i=0;i<maxi;i++){
                cout<<longestPath[i]+1<<" ";
            }
        }
    }
    return 0;
}