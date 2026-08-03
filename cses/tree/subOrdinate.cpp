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


int dfs(vector<vector<int>> &adj, int n,int idx,vector<int> &ans){

    if(ans[idx]!=-1) return ans[idx];
    ans[idx]=0;
    for(auto it:adj[idx]){
        ans[idx]=ans[idx]+1+dfs(adj,n,it,ans);
    }
    return ans[idx];

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin>>n;
    vector<vector<int>> adj(n+1);

    int a;
    for(int i=2;i<=n;i++){
        cin>>a;
        adj[a].push_back(i);
    }
    // for(int i=1;i<=n;i++){
    //     cout<<i<<"-> ";
    //     for(auto it:adj[i]){
    //         cout<<it<<" ";
    //     }
    //     cout<<endl;
    // }
    vector<int> ans(n+1,-1);
    int k=dfs(adj,n,1,ans);

    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }


    return 0;
}