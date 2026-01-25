#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
bool comparator(pair<int,int>p,pair<int,int>s){
    return p.first>s.first;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vec(a,n);
        input(a);
        vec(b,n);
        input(b);
        vec(c,n);
        input(c);
        sort(a.begin(),a.end(),comparator);
        sort(b.begin(),b.end(),comparator);
        sort(c.begin(),c.end(),comparator);
        int i=0;
        int count=0;
        int used_1;
        int used_2;
        int used_3;
        while(count<=3){
            
        }

    }

    return 0;
}