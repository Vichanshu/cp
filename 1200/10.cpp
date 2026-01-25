#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x ;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

ll bs(vector<ll> &req,ll target){
    int low=0;
    int high=req.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(req[mid]<=target){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return high;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n,q;
        cin>>n>>q;
        vec(a,n);
        input(a);
        vec(b,q);
        input(b);
        vector<ll> required(n);
        ll maxi=a[0];
        for(int i=0;i<n;i++){
            maxi=max(maxi,a[i]);
            required[i]=maxi;
        }
        vector<ll> pre(n,0);
        ll sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
            pre[i]=sum;
        }
        vector<ll> ans;
        for(ll i=0;i<q;i++){
            ll ind=bs(required,b[i]);
            if(ind>=0 && ind <n){
                ans.push_back(pre[ind]);
            }
            else{
                ans.push_back(0);
            }
            
        }
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;

         
    }

    return 0;
}