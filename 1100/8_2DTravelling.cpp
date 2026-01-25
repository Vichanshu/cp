#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << " ";
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)


int main() {
    int t;
    cin>>t;
    while(t--){

    
    ll n,k,a,b;
    cin >> n>>k>>a>>b;
    vector <pair<ll,ll>> v(n);
    input_pairVector(v,n);
    if(k==0){
        cout<<abs(v[a-1].first-v[b-1].first)+abs(v[a-1].second-v[b-1].second)<<endl;
    }
    else{
        long long from_start=LLONG_MAX;
        long long from_end=LLONG_MAX;
        for(int i=0;i<k;i++){
            long long dist=abs(v[a-1].first-v[i].first)+abs(v[a-1].second-v[i].second);
            from_start=min(from_start,dist);
        }
        for(int i=0;i<k;i++){
            long long dist=abs(v[b-1].first-v[i].first)+abs(v[b-1].second-v[i].second);
            from_end=min(from_end,dist);
        }

        long long direct=abs(v[a-1].first-v[b-1].first)+abs(v[a-1].second-v[b-1].second);
        long long ans=min(direct,from_start+from_end);
        cout<<ans<<endl;
    }
}

    
    return 0;
}
