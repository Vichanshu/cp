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
        
        unordered_set<int> s;
        int operations=0;
        for(int i=0;i<n;i++){
            if(s.count(a[i])){
                s.clear();
                operations++;
            }
            s.insert(a[i]);
            
        }
        cout<<operations<<endl;
    }

    return 0;
}