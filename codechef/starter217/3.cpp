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
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
        }
        // cout<<sum<<endl;
        if(sum<0){
            sum=-1*sum;
            // cout<<sum<<endl;
            int each=ceil(double(sum)/double(n));
            
            cout<<each<<endl;
        }
        else{
            cout<<0<<endl;
        }
    }

    return 0;
}