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
        int n,m;
        cin >> n>>m;
        bool cond=false;
        
        if(m>n){
            m=m-n;
            if((m%2)==0){
                int times=m/2;
                if(times<=n){
                    cond=true;
                }
            }
        }
        else if(m==n){
            cond=true;
        }
        else{
            cond=false;
        }
        if(cond){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}