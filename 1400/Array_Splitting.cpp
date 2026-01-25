#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
   
        int n,k;
        cin >> n>>k;

        vec(a, n);
        input(a);
        vector<ll> gaps;
        for(int i=1;i<n;i++){
            gaps.push_back(a[i]-a[i-1]);
        }
        sort(gaps.begin(), gaps.end(), greater<ll>());
        ll sum=accumulate(gaps.begin(), gaps.end(), 0LL);
        for(int i=0;i<k-1;i++){
            sum-=gaps[i];
        }
        cout<<sum<<endl;
    

    return 0;
}