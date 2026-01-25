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
        ll n;
        cin>>n;
        ll len=(n*(n-1))/2;
        vec(b,len);
        input(b);
        sort(b.begin(),b.end());
        // cout<<"first iteration"<<endl;
        // for(int i=0;i<len;i++){
        //     cout<<b[i]<<" ";
        // }
        // cout<<endl;
        ll jump=n-1;
        ll i=-1;
        ll bs=b.size();
        vector<ll> ans;
        ll size=0;
        while(size<n){
            i+=jump;
            ans.push_back(b[i]);
            jump--;
            size++;
        }
        for(int j=0;j<n;j++){
            cout<<ans[j]<<" ";
        }
        cout<<endl;
         
    }

    return 0;
}