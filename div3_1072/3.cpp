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
        ll n,k;
        cin >>n>>k;
        bool condition=false;
        ll divide=0;
        if(n==k){
            cout<<0<<endl;
            continue;
        }
        while((n>k) && (!condition)){
            if((n%2)==0){
                divide++;
                if(k==(n/2)){
                    condition=true;
                    break;
                }
                n=n/2;
                
            }
            else{
                divide++;
                if(k==(n/2)){
                    condition=true;
                    break;
                }
                else if(k==((n/2)+1)){
                    condition=true;
                    break;
                }
                if(((n/2)%2)!=0){
                    n=n/2;
                }
                else{
                    n=n/2+1;
                }
            }
        }
        if(condition){
            cout<<divide<<endl;
        }
        else{
            cout<<-1<<endl;
        }

         
    }

    return 0;
}