#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    t=1;
    while (t--) {
        int n,m;
        cin>>n>>m;

        vector<vector<pair<int,int>>> adj(n);
        vector<vector<int>> d(n,vector<int> (m));
        vector<vector<int>> orig_dist(n,vector<int> (n,0));

        int a,b,c;
        for(int i=0;i<m;i++){
            cin>>a>>b>>c;
            a--;
            b--;
            adj[a].push_back({b,c});
            orig_dist[a][b]=c;
        }

        priority_queue<pair<int,int> , vector< pair<int,int> > , greater< pair<int,int> >> pq;
        pq.push({0,0});

        vector<int> dist(n,INT_MAX);
        dist[0]=0;
        vector<int> parent(n,-1);

        while(!pq.empty()){
            auto top=pq.top();
            pq.pop();

            int u=top.second;
            int till_here_dist=top.first;

            for(auto it:adj[u]){
                int v=it.first;
                int more_dist=it.second;

                if(dist[v]>till_here_dist+more_dist){
                    dist[v]=till_here_dist+more_dist;
                    parent[v]=u;
                    pq.push({dist[v],v});
                }
            }
        }

        int temp=n-1;
        int maxi_node_dist=INT_MIN;
        while(temp!=-1){
            maxi_node_dist=max(maxi_node_dist,orig_dist[parent[temp]][temp]);
            temp=parent[temp];

        }

        cout<<dist[n-1]-maxi_node_dist/2<<endl;
    }
    return 0;
}