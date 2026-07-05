#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vector<ll> b(a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];



int recursion(vector<int> &a,int idx,vector<int> &dp){

    int l=idx;
    int r=idx;
    int ans=1;

    if(dp[idx]!=-1) return dp[idx];

    while((l-1)>=0 ){
        if(a[l-1]<a[idx]){
            ans=max(ans,1+recursion(a,l-1,dp));
            l--;
        }
        else{
            break;
        }

    }
    while((r+1)<(int)a.size()){
        if(a[r+1]<a[idx]){
            ans=max(ans,1+recursion(a,r+1,dp));
            r++;
        }
        else{
            break;
        }

    }
    return dp[idx]=ans;

}



int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin>>n;
    vector<int> a(n);
    input(a);
    int ans=1;
    vector<int> dp(n,-1);
    for(int i=0;i<n;i++){
        ans=max(ans,recursion(a,i,dp));
    }
    cout<<ans<<endl;
    return 0;
}