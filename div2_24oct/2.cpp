#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <cmath>

using namespace std;

bool can_transform(int a, int d) {
    if (a < 3 || a < 2 * d) return false;
    
    int max_m = (a - 2) / d;
    
    for (int m = 2; m <= max_m; ++m) {
        int S_rem = m * d;
        int x2 = a - S_rem;
        
        if (x2 < (a + 2) / 3) {
            if (m > 2) break; 
            else continue;
        }
        
        if (S_rem - d <= x2) {
            return true;
        }
    }
    
    return false;
}

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    for (int d = n; d >= 1; --d) {
        int erasures_needed = 0;
        
        for (int val : a) {
            if (val % d != 0) {
                if (val < 3) {
                    erasures_needed++;
                    continue;
                }

                if (!can_transform(val, d)) {
                    erasures_needed++;
                }
            }
        }
        
        if (erasures_needed <= k) {
            cout << d << endl;
            return;
        }
    }
    
    cout << 1 << endl; 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}