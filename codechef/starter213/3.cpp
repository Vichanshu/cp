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
        long long n;
        long long x;
        cin>>n>>x;
        vec(a,n);
        input(a);
        bool small= false;
        bool large=false;
        bool equal=false;
        for(auto t:a){
            if(t<x) small=true;
            else if(t>x) large=true;
            else equal=true;
        }
        if(!large){
            cout<<"Yes"<<endl;
        }
        else if(!small){
            cout<<"Yes"<<endl;
        }
        else if(equal){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }

         
    }

    return 0;
}