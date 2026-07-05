#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;

int recursion(int n,int suma,int total,vector<vector<int>> &dp){
    if(n==0){
        if(suma==(total-suma)){
            return 1;
        }
        return 0;
    }
    if(dp[n][suma]!=-1) return dp[n][suma];

    return dp[n][suma]=(recursion(n-1,suma+n,total,dp)+recursion(n-1,suma,total,dp))%MOD;
}


int main() {
    int n;
    cin>>n;
    int total=(n*(n+1))/2;
    vector<vector<int>> dp(n+1,vector<int> (total+1,-1));
    cout<<recursion(n-1,n,total,dp);
    return 0;
}