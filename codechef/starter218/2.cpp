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
        long long ways=0;
        long long vote=0;
        long long notvote=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                vote++;
                
            }
            else{
                notvote++;

            }
            if(vote>notvote){
                ways++;
            }
        }
        cout<<ways<<endl;
    }

    return 0;
}