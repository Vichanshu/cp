#include <bits/stdc++.h>
using namespace std;
const int MOD=998244353;

#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vec(b,a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];
bool compfa(pair<int,int>a,pair<int,int>b){ return a.first<b.first;}
bool compfd(pair<int,int>a,pair<int,int>b){ return a.first>b.first;}
bool compsa(pair<int,int>a,pair<int,int>b){ return a.second<b.second;}
bool compsd(pair<int,int>a,pair<int,int>b){ return a.second>b.second;}

int recurse(vector<int> &a,int idx,int n,int m,int last_element){
    if(idx==n){
        int ans=0;
        for(int i=1;i<n;i++){
            ans+=(a[i-1]%a[i]);
        }
        if(ans==m){
            return 1;
        }
        return 0;
    }


    int total=0;

    for(int i=1;i<=min(m+2,last_element);i++){
        a[idx]=i;
        total=(total+recurse(a,idx+1,n,m,i))%MOD;
    }

    return total%MOD;
    
}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--) {
        int n,m;
        cin>>n>>m;

        vector<int> a(n);
        vector<vector<int>> dp(n,vector<int> (m+3,-1));
        cout<<recurse(a,0,n,m,INT_MAX)<<endl;

    }

    return 0;
}