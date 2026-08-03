#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INT_MAX 1e18

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    t=1;
    while (t--) {
        int n,m,q;
        cin>>n>>m>>q;
        vector<vector<int> > adj(n);
        vector<vector<int>> dist(n,vector<int> (n,INT_MAX));
        int a,b,c;
        for(int i=0;i<m;i++){
            cin>>a>>b>>c;
            a--;
            b--;
            dist[a][b]=min(dist[a][b],c);
            dist[b][a]=min(dist[b][a],c);
        }


        for(int i=0;i<n;i++){
                dist[i][i]=0;
        }

        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(dist[i][k]!=INT_MAX && dist[k][j]!=INT_MAX){
                        dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
                    }

                }
            }
        }
        int d,e;
        for(int i=0;i<q;i++){
            cin>>d>>e;
            d--;
            e--;
            if(dist[d][e]==INT_MAX){
                cout<<-1<<endl;
            }
            else{
                cout<<dist[d][e]<<endl;
            }
        }
    }
    return 0;
}