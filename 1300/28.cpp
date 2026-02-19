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

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
        ll n;
        cin >> n;
        vec(a,n);
        input(a);
        ll sum=accumulate(a.begin(),a.end(),0LL);
        multiset <ll> mst;
        for(int i=0;i<n;i++){
            mst.insert(a[i]);
        }
        vector<ll> ans;
        for(int i=0;i<n;i++){
            sum-=a[i];
            auto it=mst.find(a[i]);
            mst.erase(it);
            ll maxi=*mst.rbegin();
            sum-=maxi;
            if(sum==maxi){
                ans.push_back(i+1);
            }
            sum+=maxi;
            sum+=a[i];
            mst.insert(a[i]);
        }
        if(ans.size()>=1){
            cout<<ans.size()<<endl;
            for(int i=0;i<ans.size();i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
        }
        else{
            cout<<0<<endl;
        }
        
        
        

    return 0;
}