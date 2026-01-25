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
        ll n,m,h;
        cin >> n>>m>>h;
        vec(a,n);
        input(a);
        vector<ll> k;
        k=a;
        ll reset = -1;
        vector<ll> updated(n, -1);
        
        for(int i=0; i<m; i++){
            ll b,c;
            cin >> b >> c;
            b--; 
            if(updated[b] <= reset){
                k[b] = a[b];
            }
            k[b] += c;
            updated[b] = i; 
            if(k[b] > h){
                reset = i; 
                
            }
        }
        for(int i=0; i<n; i++){
            if(updated[i] <= reset){
                k[i] = a[i];
            }
        }
        
        print(k);
    }

    return 0;
}