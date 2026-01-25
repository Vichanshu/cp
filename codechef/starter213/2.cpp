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
        vec(a, n);
        input(a);
        long long two_count=0;
        long long one_count=0;
        long long three_count=0;
        long long zero_count=0;
        long long four_count=0;
        for(auto x:a){
            if(x==0) zero_count++;
            else if(x==1) one_count++;
            else if(x==2) two_count++;
            else if(x==3) three_count++;
            else if(x==4) four_count++;

        }

        long long ans=0;
        if(two_count>1){
            ans+=two_count-1;
        }
        if(one_count && three_count){
            ans+=min(one_count,three_count);
        }
        if(zero_count && four_count){
            ans+=min(zero_count,four_count);
        }
        cout<<ans<<endl;
    }

    return 0;
}