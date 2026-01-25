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
        int n,m;
        cin>>n>>m;
        vector<vector<ll>> matrix(m,vector<ll>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>matrix[j][i];
            }
        }
        for(int i=0;i<m;i++){
            sort(matrix[i].begin(),matrix[i].end());
        }
        ll ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans+=(1*matrix[i][j]*(j));
                ans+=(-1*matrix[i][j]*(n-j-1));
            }
        }
        cout<<ans<<endl;
         
    }

    return 0;
}