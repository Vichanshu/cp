#include <bits/stdc++.h>
using namespace std;


pair<int,int>  dfs(int idx,bool tight,vector<int> &digits,vector<vector<pair<int,int>>> &dp){
     // returns {count, sum} , count-> how much time the given number should be added, sum-> sum of the childs
    //base case
    if(idx==digits.size()){
        return {1,0};
    }
    if(dp[idx][tight]!=make_pair(-1,-1)) return dp[idx][tight];
    int sum=0;
    int count=0;
    int limit=tight?digits[idx]:9;

    for(int i=0;i<=limit;i++){
        bool new_tight=(tight && i==limit);
        auto c=dfs(idx+1,new_tight,digits,dp);
        sum+= c.second+i*c.first;
        count+=c.first;
    }
    return dp[idx][tight]=make_pair(count,sum);
}
int solve(int a){
    int temp=a;
    vector<int> digits;
    while(temp>0){
        int digit=temp%10;
        temp/=10;
        digits.push_back(digit);
    }
    reverse(digits.begin(),digits.end());
    vector<vector<pair<int,int>>> dp(digits.size()+1,vector<pair<int,int>>(2,{-1,-1}));
    auto ans= dfs(0,1,digits,dp);
    return ans.second;
}

int main() {
    int a,b;
    cin>>a>>b;
    cout<<solve(b)-solve(a-1)<<endl;
    return 0;
}