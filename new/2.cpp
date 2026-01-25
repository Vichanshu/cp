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
        string r;
        cin>>r;
        ll count=0;
        if(r[0]!='s'){
            count++;
            r[0]='s';
        }
        if(r[r.size()-1]!='s'){
            count++;
            r[r.size()-1]='s';
        }
        for(int i=1;i<=r.size()-2;i++){
            if(r[i]=='u'){
                if(r[i-1]=='u'){
                    count++;
                    r[i-1]='s';
                }
                if(r[i+1]=='u'){
                    count++;
                    r[i+1]='s';
                }
            }
        }
        cout<<count<<endl;
        

    }

    return 0;
}