#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    // ios::sync_with_stdio(false); cin.tie(0);
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vec(a,n);
        bool all_same=true;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if((i>0)&& (a[i]!=a[0])){
                all_same=false;
            }
        }
        int ans=2;
        a.erase(unique(a.begin(),a.end()),a.end());
        for(int i=1;i+1<a.size();i++){
            if((a[i-1]<a[i]) &&(a[i+1]<a[i])){
                ans++;
            }
            else if((a[i-1]>a[i]) && (a[i+1]>a[i])){
                ans++;
            }
            else{
                continue;
            }
            
        }
        if(all_same){
            cout<<1<<endl;
        }
        else{
            cout<<ans<<endl;
        }
         
    }

    return 0;
}