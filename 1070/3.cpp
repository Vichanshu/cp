#include <bits/stdc++.h>
using namespace std;
#define ll long long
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

        vec(a,n);
        input(a);
        ll even=0;
        ll odd=0;
        vector<ll> even_v;
        vector<ll> odd_v;
        for(int i=0;i<n;i++){
            if(a[i]&1){
                odd++;
                odd_v.push_back(a[i]);
            }
            else{
                even++;
                even_v.push_back(a[i]);
            }
        }
        if(odd==0){
            for(int i=0;i<n;i++){
                cout<<0<<" ";
            }
            cout<<endl;
        }
        else{
            int op=0;
            int ep=0;
            ll sum=0;
            sort(odd_v.begin(),odd_v.end(),greater<ll> ());
            cout<<odd_v[op]<<" ";
            sum+=odd_v[op];
            op++;
            ll last;
            while(ep<even_v.size()){
                sum+=even_v[ep];
                cout<<sum<<" ";
                ep++;
            }
            if((odd_v.size()-1)%2!=0){
                last=n/2;
            }
            else{
                last=n/2-1;
            }
            while(op<=last){
                cout<<0<<" ";
                cout<<odd_v[op]<<" ";
                op++;
            }
            cout<<endl;
        }

    }

    return 0;
}