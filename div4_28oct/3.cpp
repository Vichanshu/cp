#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << " ";
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vec(a, n);
        input(a);
        bool all_eve=true;
        bool all_odd=true;
        for(int i=0;i<n;i++){
            if(a[i]%2==0){
                all_odd=false;
            }
            else{
                all_eve=false;
            }
        }
        if((!all_eve) && (!all_odd)){
            sort(a.begin(),a.end());
            print(a);
            cout<<endl;
            
        }
        else{
            print(a);
            cout<<endl;
            
        }
    }

    return 0;
}