#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << " "; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n ,m;
        cin>>n>>m;
        vec(inf,m);
        input(inf);
        sort(inf.begin(),inf.end());
        vector <ll> gap;
        if(m==1){
            if(n<=2){
                cout<<1<<endl;
            }
            else{
                cout<<2<<endl;
            }
            continue;
        }
        for(ll i=0;i+1<m;i++){
            gap.push_back(((inf[i+1]%n-inf[i]%n+n)%n)-1);
        } 
        gap.push_back((((inf[0]%n)-(inf[m-1]%n)+n)%n)-1);
        // cout<<"gap"<<endl;
        // print(gap);
        sort(gap.begin(),gap.end(),greater<ll>());
        ll sum=0;
        for(ll i=0;i<gap.size();i++){
            gap[i]=gap[i]-(i*4LL);
            gap[i]=gap[i]>1?gap[i]-1:gap[i];
            sum+=(max(1LL*0,gap[i]));
        }
        cout<<n-sum<<endl;
    }

    return 0;
}