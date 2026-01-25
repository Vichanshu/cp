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
        int n,x;
        cin>>n>>x;
        
        int kl=0;
        for(int i=0;i<3;i++){
            vector <int> v(n);
            for(int j=0;j<n;j++){
                cin>>v[j];
            }
            for(int j=0;j<n;j++){
                if((v[j]|x)==x){
                    kl=kl|(v[j]);
                }
                else{
                    break;
                }
            }
        }
        if(kl==x){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }

         
    }

    return 0;
}