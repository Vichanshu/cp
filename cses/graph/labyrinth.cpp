#include <bits/stdc++.h>
using namespace std;
#define int long long



bool isSafe(int r,int c, vector<vector<char>> &mat){
    int n=mat.size();
    int m=mat[0].size();
    if(r>=0 && r<n && c>=0 && c<m) return true;
    return false;
}

int bfs(vector<vector<char>> &mat,pair<int,int> start, pair<int,int> end,vector<vector<char>> &parent){
    int n=mat.size();
    int m=mat[0].size();

    queue<pair<int,int>> q;
    vector<vector<int>> dist(n,vector<int> (m,-1));
    q.push(start);
    dist[start.first][start.second]=0;


    while(!q.empty()){
        int s=q.size();
        int dr[]={-1,0,1,0};
        int dc[]={0,-1,0,1};
        char dir[]={'U','L','D','R'};

        for(int i=0;i<s;i++){
            auto top=q.front();
            q.pop();

            //if i found the end
            if(top.first==end.first && top.second == end.second){
                return dist[top.first][top.second];
            }

            //else for other cells
            for(int i=0;i<4;i++){
                int new_row=top.first+dr[i];
                int new_col=top.second+dc[i];

                if(isSafe(new_row,new_col,mat) && mat[new_row][new_col]!='#' && dist[new_row][new_col]==-1){
                    dist[new_row][new_col]=dist[top.first][top.second]+1;
                    parent[new_row][new_col]=dir[i];
                    q.push({new_row,new_col});
                }
            }
        }
    }
    return -1;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,m;
    cin>>n>>m;

    //declaration
    pair<int,int> start,end;
    vector<vector<char>> mat(n,vector<char> (m));
    vector<vector<char>> parent(n,vector<char> (m,'$'));
    //input the matrix
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>mat[i][j];
            if(mat[i][j]=='A'){
                start={i,j};
            }
            if(mat[i][j]=='B'){
                end={i,j};
            }
        }
    }


    int ans=bfs(mat,start,end,parent);
    if(ans==-1){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
        cout<<ans<<endl;
        pair<int,int> temp=end;
        string s;
        while(!(temp.first==start.first && temp.second==start.second)){
            char ch=parent[temp.first][temp.second];
            s+=ch;
            if(ch=='U'){
                temp.first++;
            }
            else if(ch=='D'){
                temp.first--;
            }
            else if(ch=='L'){
                temp.second++;
            }
            else{
                temp.second--;
            }
        }
        reverse(s.begin(),s.end());
        cout<<s<<endl;
    }


    return 0;
}