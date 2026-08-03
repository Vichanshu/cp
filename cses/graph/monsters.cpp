#include <bits/stdc++.h>
using namespace std;

bool isValid(vector<vector<char>> &mat,int row, int col){
    if(row>=0 && row<mat.size() && col>=0 && col<mat[0].size()) return true;
    return false;
}

void bfs(vector<vector<char>> &mat,vector<vector<int>> &dist){
    queue<pair<int,int>> q;

    int n=mat.size();
    int m=mat[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(mat[i][j]=='M'){
                dist[i][j]=0;
                q.push({i,j});
            }
        }
    }

    int dr[]={-1,0,1,0};
    int dc[]={0,-1,0,1};


    while(!q.empty()){
        int s=q.size();
        auto top=q.front();
        q.pop();

        for(int i=0;i<4;i++){
            int new_row=top.first+dr[i];
            int new_col=top.second+dc[i];

            if(isValid(mat,new_row,new_col) && mat[new_row][new_col]!='#' && dist[new_row][new_col]==INT_MAX){
                dist[new_row][new_col]=dist[top.first][top.second]+1;
                q.push({new_row,new_col});
            }
        }
    }


}



string bfsForA(vector<vector<char>> &mat, vector<vector<int>> &dist,pair<int,int> start){
    int n=mat.size();
    int m=mat[0].size();
    vector<vector<char>> parent(n,vector<char> (m,'$'));
    queue<pair<int,int>> q;
    q.push(start);
    parent[start.first][start.second]='V';
    string ans;

    int dr[]={-1,0,1,0};
    int dc[]={0,-1,0,1};
    char dir[]={'U','L','D','R'};
    int curr_d=0;
    while(!q.empty()){
        int s=q.size();
        for(int i=0;i<s;i++){
            auto top=q.front();
            q.pop();

            int r=top.first;
            int c=top.second;
            //if i find a boundary node
            if(r==0 || r==mat.size()-1 || c==0 || c==mat[0].size()-1){
                while(!(r==start.first && c==start.second)){
                    char ch=parent[r][c];
                    ans+=ch;

                    if(ch=='U'){
                        r++;
                    }
                    else if(ch=='D'){
                        r--;
                    }
                    else if(ch=='L'){
                        c++;
                    }
                    else{
                        c--;
                    }
                }
                reverse(ans.begin(),ans.end());
                return ans;
            }


            for(int i=0;i<4;i++){
                int new_row=top.first+dr[i];
                int new_col=top.second+dc[i];

                if(isValid(mat,new_row,new_col)
                    && mat[new_row][new_col]!='#'
                    && parent[new_row][new_col]=='$'
                    && dist[new_row][new_col]>curr_d+1
                ){
                    parent[new_row][new_col]=dir[i];
                    q.push({new_row,new_col});
                }
            }
        }

        curr_d++;
    }


    return "IMPOSSIBLE";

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
        pair<int,int> start;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>mat[i][j];
                if(mat[i][j]=='A'){
                    start.first=i;
                    start.second=j;
                }
            }
        }

        vector<vector<int>> dist(n,vector<int> (m,INT_MAX));
        bfs(mat,dist);
        string ans=bfsForA(mat,dist,start);
        if(ans=="IMPOSSIBLE"){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
            string ans=bfsForA(mat,dist,start);
            cout<<ans.size()<<endl;
            cout<<ans<<endl;
        }

    }
    return 0;
}