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
        int l=0;
        int r=n-1;
        int leftsum=a[0];
        int rightsum=a[n-1];
        int ans=0;
        while(l<r){
            if(leftsum==rightsum){
                ans=l+1+(n-r);
            }
            if(leftsum<rightsum){
                l++;
                leftsum+=a[l];
            }
            else{
                r--;
                rightsum+=a[r];
            }
            
        } 
        cout<<ans<<endl;
    }

    return 0;
}