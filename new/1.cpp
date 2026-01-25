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
        string s;
        cin>>s;
        ll Ycount=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='Y'){
                Ycount++;
            }
        }
        if(Ycount>1){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }

         
    }

    return 0;
}