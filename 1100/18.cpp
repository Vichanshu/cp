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
        int n,c;
        cin >> n >>c;

        vec(a,n);
        input(a);
        for(int i=0;i<n;i++){
            a[i]=a[i]+i+1;
        }

        sort(a.begin(),a.end());
        int count=0;
        for(int i=0;i<n;i++){
            if((c-a[i])>=0){
                count++;
                c=c-a[i];
            }
            else{
                break;
            }
        }
        cout<<count<<endl;
         
    }

    return 0;
}