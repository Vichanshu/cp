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
        int n;
        cin >> n;

        vec(a,n);
        input(a);
        ll cd=0; 
        for(int i=1;i<n;i++){
            cd=__gcd(a[i]-a[i-1],cd);
        }
        ll total_elements=(a[n-1]-a[0])/cd +1;
        cout<<a.size()-total_elements<<endl;
    }

    return 0;
}