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

    ll n,k;
    cin>>n>>k;
    vec(a,n);
    input(a);

    double sum=0;


    for(int i=0;i<k;i++){
        sum+=a[i];
    }
    // cout<<sum<<endl;
    double curr_sum=sum;
    // cout<<curr_sum<<endl;
    int count=1;
    int l=0;
    int r=k;

    while(r<n){
        curr_sum+=a[r];
        curr_sum-=a[l];
        count++;
        l++;
        r++;
        sum+=curr_sum;
    } 
    

    cout<<fixed<<setprecision(10)<<sum/(double)count<<endl; 

    

    return 0;
}