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
        long long sum=0;
        for(int i=0;i<n-1;i++){
            sum+=abs(a[i]-a[i+1]);
        }
        ll max_reduction=0;
        max_reduction=max(max_reduction,abs(a[n-1]-a[n-2]));
        max_reduction=max(max_reduction,abs(a[1]-a[0]));
        for(int i=2;i<n;i++){
            ll csum=abs(a[i]-a[i-1])+abs(a[i-1]-a[i-2]);
            ll new_sum=abs(a[i]-a[i-2]);
            if(new_sum<csum){
                max_reduction=max(max_reduction,csum-new_sum);
            }
        }
        cout<<sum-max_reduction<<endl;
    }

    return 0;
}