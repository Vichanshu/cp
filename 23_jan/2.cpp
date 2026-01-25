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
        ll n,x;
        cin >>n>>x;
        ll max_reach_free = 0; 
        ll max_cycle_val = LLONG_MIN; 
        for(int i=0; i<n;i++) {
            ll a,b,c;
            cin >>a >> b >> c;
            max_reach_free += a * (b-1);
            ll current_cycle_gain = a*b-c;
            if(current_cycle_gain >max_cycle_val) {
                max_cycle_val =current_cycle_gain;
            }
        }

        if (max_reach_free >= x) {
            cout <<0<< endl;
        } else {
            ll rem =x-max_reach_free;
            if (max_cycle_val <= 0) {
                cout <<-1<< endl;
            } else {
                ll ans =(rem+max_cycle_val-1)/max_cycle_val;
                cout <<ans<< endl;
            }
        }
    }

    return 0;
}