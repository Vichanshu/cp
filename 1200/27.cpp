#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << " "; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        string a,b;
        cin>>a>>b;
        ll zero=0;
        ll one=0;
        vector<ll> gap;
        gap.push_back(-1);
        for(int i=0;i<n;i++){
            if(a[i]=='0') zero++;
            else{ one++;}
            if(zero==one) gap.push_back(i);
        }
        bool condition=true;
        for(int i=0;i+1<gap.size();i++){
            int l=gap[i]+1;
            int r=gap[i+1];
            if(a[l]==b[l]){
                for(int j=l;j<=r;j++){
                    if(a[j]!=b[j]){
                        condition=false;
                        break;
                    }
                }
            }
            else{
                for(int k=l;k<=r;k++){
                    if(a[k]==b[k]){
                        condition=false;
                        break;
                    }
                }
            }  
        }
        for(int i=gap[gap.size()-1]+1;i<n;i++){
            if(a[i]!=b[i]){
                condition=false;
            }
        }
        if(condition){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}