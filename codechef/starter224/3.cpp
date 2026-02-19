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
        ll b,g,x,y,n;
        cin>>b>>g>>x>>y>>n;

        if(x+y>n){
            cout<<-1<<endl;
            continue;
        }
        ll t= (b+g+n-1)/n;
        ll only_b=(b+(n-y)-1)/(n-y);
        ll only_g=(g+(n-x)-1)/(n-x);

        ll lower=max(t,max(only_b,only_g));
        ll upper=min(b/x,g/y);
        
        if(lower<=upper){
        cout<<lower<<endl;
        }
        else{
        cout<<-1<<endl;
        }

         
    }

    return 0;
}