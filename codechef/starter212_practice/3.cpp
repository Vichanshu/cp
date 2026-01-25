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
        int s;
        cin>>s;
        string bin;
        cin>>bin;
        int c00=0;
        int c11=0;
        for(int i=0;i<bin.length();i++){
            if(bin[i]=='0' && bin[i+1]=='0'){
                c00++;
            }
            else if(bin[i]=='1' && bin[i+1]=='1'){
                c11++;
            }
        }
        if(c11>=c00){
            cout<<0<<endl;
        }
        else{
            int sum= (c00+c11);
            int mid=0;
            if(sum%2==0){
                mid=(sum/2);
            }
            else{
                mid= (sum/2)+1;
            }
            cout<< mid - c11 <<endl;
        
        }
         
    }

    return 0;
}