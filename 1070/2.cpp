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
        string s;
        cin>>s;
        ll cons_zero=0;
        bool cons=true;
        ll cz=0;
        for(int i=0;i<n;i++){

            if(s[i]=='0'){
                cz++;
            }
            else{
                cons_zero=max(cons_zero,cz);
                cz=0;
            }
        }
        cons_zero=max(cons_zero,cz);
        if(s[0]=='0'&& s[n-1]=='0'){
            ll start_count=0;
            ll last_count=0;
            int i=0;
            while(s[i]=='0'){
                start_count++;
                i++;
            }
            int j=n-1;
            while(s[j]=='0'){
                last_count++;
                j--;
            }
            // cout<<"debug"<<endl;
            // cout<<start_count+last_count<<endl;
            cons_zero=max(cons_zero,start_count+last_count);

        }
        cout<<cons_zero<<endl;
         
    }

    return 0;
}