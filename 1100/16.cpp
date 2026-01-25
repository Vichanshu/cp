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

        vec(a, n);
        input(a);
        sort(a.begin(), a.end());
        ll pre_sum=0;
        if(a[0]!=1){
            cout<<"NO"<<endl;
            continue;
        }
        pre_sum=1;
        bool cond=true;
        for(int i=1;i<n;i++){
            if(a[i]>pre_sum){
                cond=false;
                break;
            }
            pre_sum+=a[i];
        }
        cout<<(cond?"YES":"NO")<<endl;
        
    }

    return 0;
}