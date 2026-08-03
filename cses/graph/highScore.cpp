#include <bits/stdc++.h>
using namespace std;

#define int long long

int maxi=LLONG_MIN;

bool canInfinite(vector<vector<pair<int,int> >> &adj,vector<int> &dist, vector<bool> &visited,int node,int destination,int d){
    visited[node]=true;
    dist[node]=d;

    if(node==destination){
        maxi=max(maxi,d);
        visited[node]=false;
        return false;
    }


    for(auto it:adj[node]){
        int new_node=it.first;
        int more_dist=it.second;

        if(visited[new_node]){
            if(dist[new_node]<dist[node]+more_dist){
                return true;
            }
        }
        if(!visited[new_node]){
            if(canInfinite(adj,dist,visited,new_node,destination,dist[node]+more_dist)) return true;
        }
    }

    visited[node]=false;
    return false;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    t=1;
    while (t--) {
        int n,m;
        cin>>n>>m;
        vector< vector< pair<int,int> > > adj(n);
        vector<int> dist(n,-1);
        vector<bool> visited(n,false);

        int a,b,x;
        for(int i=0;i<m;i++){
            cin>>a>>b>>x;
            a--;
            b--;
            adj[a].push_back({b,x});
        }


        if(canInfinite(adj,dist,visited,0,n-1,0)){
            cout<<-1<<endl;
        }
        else{
            cout<<maxi<<endl;
        }


    }
    return 0;
}