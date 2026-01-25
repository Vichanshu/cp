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
        map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[a[i]]++;
        }
        sort(a.begin(),a.end());
        ll count=0;
        for(auto x:a){
            if((mp.find(x-1)==mp.end())||((mp.find(x-1)!=mp.end())&&(mp[x-1]<=0))){
                count++;
            }
            else{
                mp[x-1]--;
            }
        }
        cout<<count<<endl;
    }

    return 0;
}