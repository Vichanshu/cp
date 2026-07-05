#include <bits/stdc++.h>
using namespace std;
#define int long long

#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x


int recursion(vector<int> &a,int left,int right,vector<vector<int>> &dp){

    if(left>right) return 0;
    if(dp[left][right]!=-1) return dp[left][right];
    if(left==right){
        return dp[left][right]=a[left];
    }
    if(right-left==1){
        return dp[left][right]=max(a[left],a[right]);
    }


    int first=a[left]+min(recursion(a,left+2,right,dp),recursion(a,left+1,right-1,dp));
    int last=a[right]+min(recursion(a,left+1,right-1,dp),recursion(a,left,right-2,dp));

    return dp[left][right]=max(first,last);
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin>>n;
    vector<int> a(n);
    input(a);
    vector<vector<int>> dp(n,vector<int> (n,-1));
    for(int i=0;i<n;i++){
        dp[i][i]=a[i];
    }

    //memoize
    // for(int i=0;i+1<n;i++){
    //     dp[i][i+1]=max(a[i],a[i+1]);
    // }

    cout<<recursion(a,0,n-1,dp);

    return 0;
}