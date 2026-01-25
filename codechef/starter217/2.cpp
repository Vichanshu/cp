#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
int bs(vector<int> &v , int low, int high,int target){
    if(low>high) return -1;
    int mid= low+(high-low)/2;
    if(v[mid]==target) return mid;
    else if(v[mid]<target){
        low = mid+1;
        return bs(v,low,high,target);
    }
    else{
        high=mid-1;
        return bs(v,low,high,target);
    }
    return -1;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n, m;
        cin >> n >> m;
        vec(a, n);
        vec(b, n);
        input(a);
        input(b);

        ll bsum = 0;
        for (int i=0;i<b.size();i++){

            bsum += b[i];

        } 

        ll f = 0;
        for (int i = 0; i < n; i++) {

            f=max(f + b[i], a[i]);

        }

        ll k = f - bsum;
        ll tsum = 0;

        if(k<1){
            tsum=(m * (m + 1)) / 2 + (m * bsum);
            
        } 
        else if(k>=m){
            tsum = m * f;
        } 
        else{
            tsum=k * f;
            ll usum=(m * (m + 1)) / 2 - (k * (k + 1)) / 2;
            ll ubsum=(m - k) * bsum;
            tsum+=(usum+ubsum);

        }

        cout<<tsum<<endl;

        
    }

    return 0;
}