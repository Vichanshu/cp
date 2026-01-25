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
        ll n,s;
        cin >> n>>s;
        vec(x,n);
        input(x);
        ll l=0;
        ll r=0;
        ll sum=accumulate(x.begin(),x.end(),1LL*0);
        if(sum<s){
            cout<<-1<<endl;
            continue;
        }
        ll sums=0;
        ll maxi=0;
        while(r<n){
            sums+=x[r];
            while(sums>s){
                sums-=x[l];
                l++;
            }
            if(sums<=s){
                maxi=max(maxi,(r-l+1));
            }
            r++;
        } 
        cout<<n-maxi<<endl;
    }

    return 0;
}