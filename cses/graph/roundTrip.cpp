#include <bits/stdc++.h>
using namespace std;


bool findCycle(vector<vector<int>> &adj,vector<int> &visited,vector<int> &parent,int node,int p,vector<int> &ans){
    visited[node]=1;
    parent[node]=p;

    for(auto it:adj[node]){
        if(visited[it]){
            if(it==parent[node]) continue;
            else{
                int temp=node;
                ans.push_back(it);
                while(temp!=it){
                    ans.push_back(temp);
                    temp=parent[temp];
                }
                ans.push_back(it);
                return true;
            }
        }
        else{
            if(findCycle(adj,visited,parent,it,node,ans)) return true;
        }
    }
    return false;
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
        vector<int> visited(n+1,0);
        vector<int> parent(n+1,-1);
        vector<int> ans;
        for(int i=1;i<=n;i++){
            if(!visited[i]){
                if(findCycle(adj,visited,parent,i,-1,ans)) break;
            }
        }
        int size=ans.size();
        if(size==0) cout<<"IMPOSSIBLE"<<endl;
        else{
            cout<<size<<endl;
            for(auto it:ans){
                cout<<it<<" ";
            }
        }
    }
    return 0;
}