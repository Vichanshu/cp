#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // Precompute Suffix Sums of raw values
    // suff[i] stores sum(a[i]...a[n-1])
    vector<long long> suff(n + 1, 0);
    for (int i = n - 1; i >= 0; --i) {
        suff[i] = suff[i + 1] + a[i];
    }

    // Precompute Prefix Sums of absolute values
    // prefAbs[i] stores sum(|a[0]|...|a[i-1]|)
    vector<long long> prefAbs(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        prefAbs[i + 1] = prefAbs[i] + abs(a[i]);
    }

    long long max_x = -4e18; // Initialize with a sufficiently small number

    // Iterate through each child 'k' being the one that remains
    for (int k = 0; k < n; ++k) {
        long long current_x;
        
        if (k == 0) {
            // If the first child (index 0) remains, everyone else must be 
            // removed as the "Second" child, meaning they are subtracted.
            // Formula: - sum(a[1]...a[n-1])
            current_x = -suff[1];
        } else {
            // If child k > 0 remains:
            // 1. a[0] must be added (always First).
            // 2. a[1]...a[k-1] can be added or subtracted optimally -> add |a[i]|.
            // 3. a[k+1]...a[n-1] must be subtracted (always Second).
            
            long long part1 = a[0];
            // Sum of absolute values between index 1 and k-1
            long long part2 = prefAbs[k] - prefAbs[1]; 
            // Sum of raw values after k
            long long part3 = suff[k + 1];
            
            current_x = part1 + part2 - part3;
        }

        if (current_x > max_x) {
            max_x = current_x;
        }
    }

    cout << max_x << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}