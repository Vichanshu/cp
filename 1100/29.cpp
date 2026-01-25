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
        ll n;
        cin >> n;

        vector<ll> a(n);
        input(a);
        ll first_gcd=0;
        ll second_gcd=0;
        for(ll i=0;i<n;i++){
            if((i%2)==0){
                first_gcd=__gcd(first_gcd,a[i]);
            }
            else{
                second_gcd=__gcd(second_gcd,a[i]);  
            }
        }
        bool cond=true;
        for(ll i=0;i<n;i++){
            if((i%2)==0){
                if((a[i]%second_gcd)==0){
                    cond=false;
                    break;
                }
            }
        }
        bool cond2=true;
        for(ll i=0;i<n;i++){
            if((i%2)!=0){
                if((a[i]%first_gcd)==0){
                    cond2=false;
                    break;
                }
            }
        }
        if(cond){
            cout<<second_gcd<<endl;
        }
        else if(cond2){
            cout<<first_gcd<<endl;
        }
        else{
            cout<<0<<endl;
        }
        
    }

    return 0;
}