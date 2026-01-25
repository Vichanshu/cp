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
        int n,k;
        cin>>n>>k;
        int sq[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>sq[i][j];
            }
        }
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<n;j++){
        //         cout<<sq[i][j];
        //     }
        //     cout<<endl;
        // }
        int count=0;
        for(int i=0;i<n/2;i++){
            for(int j=0;j<n;j++){
                if(sq[i][j]!=sq[n-i-1][n-j-1]){
                    count++;
                }
            }
        }
        if((n%2)!=0){
            for(int i=0;i<n/2;i++){
                if(sq[n/2][i]!=sq[n/2][n-i-1]){
                    count++;
                }
            }
            if(k>=count){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
            if(k>=count){
                if(((k-count)%2)==0){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
            else{
                cout<<"NO"<<endl;
            }
        }
    }

    return 0;
}