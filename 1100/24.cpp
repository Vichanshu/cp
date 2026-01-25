#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        input(a);
        
        if(a[0]!=0){
            cout<<0<<endl;
        }
        else{
            int ans=-1;
            for(int i=0;i<n;i++){
                if(a[i]!=i){
                    ans=ans&a[i];
                }
            }
            cout<<ans<<endl;
            
        }
        
    }

    return 0;
}