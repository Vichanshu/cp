#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

bool comparator(pair<int,int>p1,pair<int,int>p2){
    if(p1.first>p2.first){
        return true;
    }
    else{
        return p1.second<p2.second;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <pair<int,int>> v(n);
        for(int i=0;i<n;i++){
            v[i]=make_pair(__gcd(i+1,n),i+1);
        }
        sort(v.begin(),v.end(),comparator);
        for(int i=0;i<n;i++){
            cout<<v[i].second<<" ";
        }
        cout<<endl;

         
    }

    return 0;
}