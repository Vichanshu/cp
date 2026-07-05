#include <bits/stdc++.h>
using namespace std;
#define int long long

int dfs(vector<int> &digits,int idx,bool tight,bool leadingZero,int prevElement,int dp[20][2][11][2]){
    //base case
    if(idx==(int)digits.size()){
        return 1;
    }

    if(dp[idx][tight][prevElement][leadingZero]!=-1) return dp[idx][tight][prevElement][leadingZero];

    int limit=tight?digits[idx]:9;
    int count=0;
    for(int i=0;i<=limit;i++){
        if(!leadingZero && i==prevElement) continue;

        bool new_leadingZero = (leadingZero && i == 0);

        bool new_tight=(tight && i==limit);

        count+=dfs(digits,idx+1,new_tight,new_leadingZero,i,dp);
    }

    return dp[idx][tight][prevElement][leadingZero]=count;

}

int solve(int a){
    if(a<0) return 0;
    vector<int> digits;
    while(a>0){
        digits.push_back(a%10);
        a/=10;
    }
    reverse(digits.begin(),digits.end());
    int dp[20][2][11][2]; //dp[total size][tight][prevElement]
    memset(dp,-1,sizeof(dp));
    return dfs(digits,0,true,true,10,dp);
}



signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int a,b;
    cin>>a>>b;


    int ans=solve(b)-solve(a-1);
    cout<<ans<<"\n";


    return 0;
}