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

        string s;
        cin>>s;
        bool cond=false;
        bool present=false;
        for(int i=2;i<n;i++){
            if(s[i]!='?' && s[i]==s[i-2]){
                cond=true;
                break;
            }
            if(s[i]=='?'){
                present=true;
            }
        }
        for(int i=0;i<n;i++){
            if(s[i]=='?'){
                present=true;
            }
        }
        
        bool even=false;
        bool odd=false;

        
        for(int i=0;i<n;i++){
            if(s[i]!='?'){
                if(i%2==0 && even) continue;
                if(i%2!=0 && odd) continue;
                for(int j=i-2;j>=0;j-=2){
                    if(s[j]==s[j+2]){
                        cond=true;
                        break;
                    }
                    else{
                        s[j]=(s[j+2]=='0'?'1':'0');
                    }
                }
                for(int j=i+2;j<n;j+=2){
                    if(s[j]==s[j-2]){
                        cond=true;
                        break;
                    }
                    else{
                        s[j]=(s[j-2]=='0'?'1':'0');
                    }
                }

                if((i%2)==0){
                    even=true;
                }
                else{
                    odd=true;
                }
            }

        }
        
        if(cond){
            cout<<0<<endl;
            continue;
        }

        if(!even && !odd){
            cout<<4<<endl;
        }
        else if(!present || (even && odd)){
            cout<<1<<endl;
        }
        else{
            cout<<2<<endl;
        }
    }

    return 0;
}