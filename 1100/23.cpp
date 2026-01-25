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
        int n,l,r;
        cin>>n>>l>>r;
        bool cond=true;
        vector<int> ans;
        for(int i=1;i<=n;i++){
            int max_q=r/i;
            int product=max_q*i;
            if(product<l || product>r){
                cond=false;
                break;

            }
            ans.push_back(product);
            
        } 
        if(cond){
            cout<<"YES"<<endl;
            for(auto x:ans){
                cout<<x<<" ";
            }
            cout<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}