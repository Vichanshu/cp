#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    int limit = (1 << n);
    vector<bool> visited(limit, false);
    vector<int> res;

    int current_mask = limit - 1;
    
    while (current_mask > 0) {
        
        for (int i = 0; i < limit; ++i) {
            if (!visited[i] && (i & current_mask) == current_mask) {
                res.push_back(i);
                visited[i] = true;
            }
        }
        // Drop the highest bit to keep sum maximal but seq small
        for (int i = n - 1; i >= 0; --i) {
            if ((current_mask >> i) & 1) {
                current_mask ^= (1 << i);
                break;
            }
        }
    }

    
    for (int i = 0; i < limit; ++i) {
        if (!visited[i]) {
            res.push_back(i);
        }
    }

    for (int i = 0; i < limit; ++i) {
        cout << res[i] << (i == limit - 1 ? "" : " ");
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}