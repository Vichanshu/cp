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
        ll n;
        cin >> n;

        vec(a,n+1);
        for(int i=1;i<n+1;i++){
            cin>>a[i];
        }
        vec(ans,n+1);
        for(int i=2;i<n;i++){
            ans[i]=(a[i+1]-2*a[i]+a[i-1])/2;
        }
        ll prod=0;
        for(int i=2;i<n;i++){
            prod+=ans[i]*(i-1);
        }
        ans[n]=(a[1]-prod)/(n-1);

        
        ll prod_2=0;
        for(int i=2;i<n;i++){
            prod_2+=ans[i]*(n-i);
        }
        ans[1]=(a[n]-prod_2)/(n-1);

        for(int i=1;i<n+1;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
        
    }

    return 0;
}