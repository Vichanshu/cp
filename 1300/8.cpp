#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vec(b,a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];
bool compfa(pair<int,int>a,pair<int,int>b){ return a.first<b.first;}
bool compfd(pair<int,int>a,pair<int,int>b){ return a.first>b.first;}
bool compsa(pair<int,int>a,pair<int,int>b){ return a.second<b.second;}
bool compsd(pair<int,int>a,pair<int,int>b){ return a.second>b.second;}

int binary_search(int low,int high,vector<ll> &a,int n){
    while(low<=high){
        int mid=low+(high-low)/2;
        if((a[mid]/(n-mid))>=1){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }

    return n-high-1;
    
}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        vec(a,n);
        input(a);
        for(int i=0;i<n;i++){
            int ans=binary_search(0,i,a,i+1);
            cout<<ans<<" ";
        }
        cout<<endl;
    }

    return 0;
}