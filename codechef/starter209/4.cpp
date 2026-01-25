#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin>>s;
        
        int zo=0;
        int oz=0;

        for(int i=0;i<n-1;i++){
            if((s[i]=='0')&&(s[i+1]=='1')){
                zo++;
            }
            if((s[i]=='1')&& (s[i+1]=='0')){
                oz++;
            }
        }
        
        if((oz+zo)==0){
            cout<<"Bob"<<endl;
        }
        else{
            if(((oz==1)&&(zo==0))||((zo==1)&&(oz==0))){
                cout<<"Bob"<<endl;
            }
            else{
                cout<<"Alice"<<endl;
            }
        }
    }

    return 0;
}