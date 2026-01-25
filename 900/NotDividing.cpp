#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define int long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define endl '\n'
const int MOD = 1e9+7;
const int INF = 1e18;


void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(auto &val:a){
        cin>>val;
    }
    for(int i=0;i<n;i++){
        if(a[i]==1){
            a[i]=2;
        }
        while(((a[i]%a[i-1])==0) && i!=0){
            a[i]++;
        } 
    }
    for(auto &v:a){
        cout<<v<<" ";
    }
    cout<<endl;
}

int32_t main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}