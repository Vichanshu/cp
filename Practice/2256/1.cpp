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

int change(int target_idx,vector<ll> a){
    if(target_idx==0){
        a[target_idx]=a[1]+a[2];
    }
    else if(target_idx==1){
        a[target_idx]=a[0]+a[2];
    }
    else if(target_idx==2){
        a[target_idx]=a[0]+a[1];
    }

    int mini=*min_element(a.begin(),a.end());
    int maxi=*max_element(a.begin(),a.end());

    return maxi-mini;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--) {

        vec(a,3);
        input(a);
        
        int maxi=*max_element(a.begin(),a.end());
        int mini=*min_element(a.begin(),a.end()); 

        int mini_range=maxi-mini;


        for(int i=0;i<3;i++){
            int after_replacing_range=change(i,a);
            mini_range=min(mini_range,after_replacing_range);
        }

        cout<<mini_range<<endl;
    }

    return 0;
}