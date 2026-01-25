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

        vec(x,n);
        input(x);
        bool sorted=true;
        for(ll i=0;i+1<n;i++){
            if(x[i]>x[i+1]){
                sorted=false;
            }
        }
        if(sorted){
            cout<<0<<endl;
            continue;
        }
        if((x[x.size()-1]<x[x.size()-2])||(x[x.size()-1]<0)){
            cout<<-1<<endl;
        }
        else{
            cout<<x.size()-2<<endl;
            for(ll i=1;i<=(ll)x.size()-2;i++){
                cout<<i<<" "<<x.size()-1<<" "<<x.size()<<endl;
            }
        }
         
    }

    return 0;
}