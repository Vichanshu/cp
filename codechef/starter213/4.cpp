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
        string s;
        cin>>s;
        for(int i=0;i<s.length();i++){
            if(s[i]=='I' && i>0 ){
                s[i]=s[i-1];
            }
            else if(s[i]=='I'){
                s[i]=s[i+1];
            }
        }
        long long cons=0;
        for(int i=0;i<s.length();i++){
            if(s[i]==s[i+1]){
                cons++;
            }
        }
        if(s[0]==s[n-1]){
            
        }
        else{
            cons=cons*k;
        }
        cout<<cons<<endl;

         
    }

    return 0;
}