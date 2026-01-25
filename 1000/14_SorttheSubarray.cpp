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
        vec(b,n);
        input(a);
        input(b);

        int low=-1;
        int high=-1;

        for(int i=0;i<n;i++){
            if(a[i]!=b[i]){
                low=i;
                break;
            }
        }
        for(int i=n-1;i>=0;i--){
            if(a[i]!=b[i]){
                high=i;
                break;
            }
        }
        // cout<<low<<" "<<high<<endl;
        if((low==-1) || (high==-1)){
            cout<<1<<" "<<n-1<<endl;
        }
        
        else{
            while(low>0){
                if((a[low]>=a[low-1]) && (b[low]>=b[low-1])){
                    low--;
                }
                else{
                    break;
                }
                
            }
            while(high<n-1){
                if((a[high]<=a[high+1]) && (b[high]<=b[high+1])){
                    high++;
                }
                else{
                    break;
                }
            }
            cout<<low+1<<" "<<high+1<<endl;    
        }
        
    }

    return 0;
}