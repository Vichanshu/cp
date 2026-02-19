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

        vec(a,n);
        input(a);
        vec(b,n);
        input(b);
        if(a[0]>b[0]){
            cout<<"No"<<endl;
            continue;
        }
        else{
            ll maxi=b[0];
            bool condition=true;
            for(int i=1;i<n;i++){
                if(a[i]!=b[i]){
                    if(a[i]>maxi){
                        if(a[i]<=b[i]){
                            continue;
                        }
                        else{
                            condition=false;
                            break;
                        }
                }
                else{
                    condition=false;
                    break;
                }
            }
            maxi=max(maxi,b[i]);
            }
            if(condition){
                cout<<"Yes"<<endl;
            }
            else{
                cout<<"No"<<endl;
            }
        }

    }

    return 0;
}