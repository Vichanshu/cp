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
        ll n,w;
        cin>>n>>w;
        multiset<int> mst;
        for(int i=0;i<n;i++){
            int k;
            cin>>k;
            mst.insert(k);
        } 
        int height=1, curr_width=w;
        while(!mst.empty()){
            if(mst.upper_bound(curr_width)!=mst.begin()){
                auto it=mst.upper_bound(curr_width);
                it--;
                curr_width-=*it;
                mst.erase(it);
            }
            else{
                height++;
                curr_width=w;
            }
        }
        cout<<height<<endl;
    }

    return 0;
}