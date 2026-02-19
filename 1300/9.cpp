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

        vector<int> arr[n];
        int t;

        map<int,int> mp;

        for(int i=0;i<n;i++){
            int k;
            cin>>k;
            for(int j=0;j<k;j++){
                cin>>t;
                arr[i].push_back(t);
                mp[t]++;
            }
        } 
        bool condition=false;
        for(int i=0;i<n;i++){
            bool s_condition=true;
            for(int j=0;j<arr[i].size();j++){
                if(mp[arr[i][j]]<=1){
                    s_condition=false;
                    break;
                }
            }
            if(s_condition){
                condition=true;
                break;
            }
        }

        if(condition){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }


    }

    return 0;
}