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
        
        int r,x,d,n;
        cin>>r>>x>>d>>n;
        string s;
        cin>>s;
        int start=0;
        int answer=0;
        while(start<n){
            if(s[start]=='1'){
                r-=d;
                answer++;
                start++;
            }
            else{
                if(r<x){
                    r-=d;
                    answer++;
                    start++;
                }
                else{
                    start++;
                }
            }
        }
        cout<<answer<<endl;
    }

    return 0;
}