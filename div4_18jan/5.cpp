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
    int t;
    cin >> t;

    while (t--) {
        ll n,m,k;
        cin >> n>>m>>k;
        vec(a,n);
        input(a);
        vec(s,m);
        input(s);
        ll nearest_spike=INT_MIN;
        int ind=0;
        vector<pair<ll,ll>> nl;
        vector<pair<ll,ll>> rl;
        for(int i=0;i<n;i++){
            if((ind<m)&&(s[ind]<=a[i])){
                nearest_spike=s[ind];
                ind++;
            }
            if(){
                nl.push_back(make_pair(i,nearest_spike));
            }
            else{

            }
            
            
        }
        ll rind=0;
        for(int i=0;i<n;i++){
            if((ind<m)&&(s[ind]<=a[i])){
                nearest_spike=s[ind];
                ind++;
            }
            nl.push_back(make_pair(i,nearest_spike));
            
        }
         
    }

    return 0;
}