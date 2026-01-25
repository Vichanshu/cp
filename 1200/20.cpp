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
        ll count_final=INT_MAX;
        for(char c='a';c<='z';c++){
            // cout<<"char "<<c<<endl;
            // cout<<c<<endl;
            ll count=0;
            int l=0;
            int r=n-1;
            while(l<r){
                if(s[l]==s[r]){
                    l++;
                    r--;
                }
                else{
                    if(s[l]==c){
                        l++;
                        count++;
                    }
                    else if(s[r]==c){
                        r--;
                        count++;
                    }
                    else{
                        count=INT_MAX;
                        break;
                    }
                }
            }
            // cout<<"count"<<endl;
            // cout<<count<<endl;
            count_final=min(count,count_final);
        }
        if(count_final==INT_MAX){
            cout<<-1<<endl;
        }
        else{
            cout<<count_final<<endl;
        }
         
    }

    return 0;
}