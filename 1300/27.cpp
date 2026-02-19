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


bool check(vector<ll> &v,ll mid,ll height){
    vector<ll> temp;
    for(int i=0;i<mid;i++){
        temp.push_back(v[i]);
    }
    sort(temp.begin(),temp.end(),greater<ll>());
    int rh=0;
    for(int i=0;i<temp.size();i+=2){
        rh+=temp[i];
        if(rh>height){
            return false;
        }
    }
    return true;

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,height;
    cin>>n>>height;
    vec(v,n);
    input(v);
    ll l=0;
    ll h=n;
    while(l<=h){
        ll mid=l+(h-l)/2;
        if(check(v,mid,height)){
            l=mid+1;
        }
        else{
            h=mid-1;
        }
    }
    cout<<h<<endl;

         
    

    return 0;
}