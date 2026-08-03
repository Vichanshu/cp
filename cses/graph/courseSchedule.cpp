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
        vector<vector<int>> adj(n);
        vector<int> indegree(n,0);
        int a,b;
        for(int i=0;i<m;i++){
            cin>>a>>b;
            a--;
            b--;
            adj[a].push_back(b);
            indegree[b]++;
        }

        queue<int> q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int> ans;
        while(!q.empty()){
            auto top=q.front();
            q.pop();
            ans.push_back(top);

            for(auto it:adj[top]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }

        if(ans.size()!=n){
            cout<<"IMPOSSIBLE"<<endl;
        }
        else{
            for(int i=0;i<ans.size();i++){
                cout<<ans[i]+1<<" ";
            }
        }
    }
    return 0;
}