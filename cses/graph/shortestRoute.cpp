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
        vector<vector<pair<long long,long long> >> adj(n);
        long long a,b,c;
        for(int i=0;i<m;i++){
            cin>>a>>b>>c;
            a--;
            b--;
            adj[a].push_back({b,c});
        }


        //dijkstra
        priority_queue<pair<long long,long long> , vector<pair<long long,long long>> , greater<pair<long long,long long> >> pq;
        vector<long long> dist(n,1e18);
        pq.push({0,0});
        dist[0]=0;
        while(!pq.empty()){
            auto top=pq.top();
            pq.pop();

            long long u=top.second;
            long long till_here_dist=top.first;

            if(dist[u]<till_here_dist) continue;

            for(auto it:adj[u]){
                long long new_node=it.first;
                long long more_dist=it.second;
                if(dist[new_node]>till_here_dist+more_dist){
                    dist[new_node]=till_here_dist+more_dist;
                    pq.push({dist[new_node],new_node});
                }
            }
        }

        for(int i=0;i<n;i++){
            cout<<dist[i]<<" ";
        }
    }
    return 0;
}