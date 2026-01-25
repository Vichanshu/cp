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
        int a,b;
        cin>>a>>b;
        long long ev=0;
        long long odd=0;
        for(int i=a;i<=b;i++){
            if((i%a==0) && i%2==0){
                ev+=i;
            }
            else if((i%a==0) && (i%2!=0)){
                odd+=i;
            }
        }
        if(ev>=odd){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

         
    }

    return 0;
}