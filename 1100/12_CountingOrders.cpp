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
        vec(a,n);
        vec(b,n);
        input(a);
        input(b);
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        vec(c,n);
        int pointer=0;
        int count=0;
        for(int i=0;i<n;i++){
            while(pointer<n && b[pointer]<a[i]){
                count++;
                pointer++;
            }
            c[i]=count;
        }
        for(int i=0;i<n;i++){
            c[i]=c[i]-i;
        }
        ll answer =1;
        for(int i=0;i<n;i++){
            answer = answer * (c[i]%1000000007);
        }
        cout<<answer%1000000007<<endl;
         
    }

    return 0;
}