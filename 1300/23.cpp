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

int check(ll n,ll param){
    int fact=-1;
    for(int i=param;i*i<n;i++){
        if((n%i)==0){
            fact=i;
            break;
        }
    }
    return fact;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        int f1=check(n,2);
        if(f1==-1){
            cout<<"NO"<<endl;
            continue;
        }
        n=n/f1;
        int f2=check(n,f1+1);
        if(f2==-1){
            cout<<"NO"<<endl;
            continue;
        }
        n=n/f2;
        cout<<"YES"<<endl;
        cout<<f1<<" "<<f2<<" "<<n<<endl;

        
    }

    return 0;
}