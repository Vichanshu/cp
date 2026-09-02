#include <bits/stdc++.h>
using namespace std;

bool fun(int a,int b,vector<vector<int>> &dp){
    if(a==0 && b==0) return true;

    if(dp[a][b]!=-1){
        return dp[a][b];
    }

    //first case
    bool first=false;
    if((a-2)>=0 && (b-1)>=0){
        first=fun(a-2,b-1,dp);
    }
    //second case
    bool second=false;
    if((b-2)>=0 && (a-1)>=0){
        second=fun(a-1,b-2,dp);
    }
    return dp[a][b]=first||second;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int a,b;
        cin>>a>>b;
        if((a==0 && b!=0)|| (a!=0 && b==0)){
            cout<<"NO"<<endl;
            continue;
        }
        if((2*a-b)%3==0){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}