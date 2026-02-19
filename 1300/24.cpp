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

long long max_subarray_sum(ll start_index,ll end_index,vector<ll> &a){
    ll max_sum=0;
    ll c_sum=0;
    for(int i=start_index;i<=end_index;i++){
        c_sum+=a[i];
        max_sum=max(max_sum,c_sum);
        if(c_sum<0){
            c_sum=0;
        }
    }
    return max_sum;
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
        ll sum=accumulate(a.begin(),a.end(),0LL);
        long long m_sum;
        long long a1=max_subarray_sum(0,n-2,a);
        long long b1=max_subarray_sum(1,n-1,a);
        m_sum=max(a1,b1);
        
        if(sum>m_sum){
            
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}