#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--) {
        ll n, x, m;
        cin >> n >> x >> m;
        
        
        ll cur_min = x;
        ll cur_max = x;

        
        for(int i = 0; i < m; i++){
            ll l, r;
            cin >> l >> r;

            
            if (l <= cur_max && r >= cur_min) {
                
                cur_min = min(cur_min, l);
                cur_max = max(cur_max, r);
            }
        }
        
        
        cout << (cur_max - cur_min + 1) << endl;
    }
    return 0;
}