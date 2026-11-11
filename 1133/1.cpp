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

        vec(a,n);
        input(a);
        vec(b,n);
        input(b); 
        vector<bool> isSeen(n,false);

        for(int i=0;i<n;i++){
            cerr<<i<<endl;
            for(int j=0;j<n;j++){
                if(b[j]>=a[i] && (b[j]-a[i])%2==0){
                    
                    isSeen[j]=true;
                    
                    cerr<<"case 1 "<<j<<endl;
                    cerr<<"b[j] "<<b[j]<<" a[i] "<<a[i]<<endl;
                    cerr<<(b[j]-a[i])<<endl;
                }
                else if(a[i]>=b[j] && (a[i]-b[j])%2==0){
                    isSeen[j]=true;
                    cerr<<"case 2 "<<j<<endl;
                }
                else if(b[j]>a[i]){
                    int bigg=b[j];
                    int small=a[i];
                    while(small<=bigg){
                        small=small*2+k;

                        if(small==bigg){
                            isSeen[j]=true;
                            cerr<<"case 3 "<<j<<endl;
                        }
                    }

                }
            }
            
        }
        for(int i=0;i<n;i++){
            cerr<<isSeen[i]<<" ";
        }
        cerr<<endl;
        bool cond=true;
        for(int i=0;i<n;i++){
            if(!isSeen[i]){
                cond=false;
                break;
            }
        }

        if(cond){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}