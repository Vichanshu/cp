#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    int num_one = 0;
    
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (a[i] == 1) {
            num_one++;
        }
    }

    // If every single core has a mass of 1, no operation can be performed
    if (num_one == n) {
        cout << -1 << "\n";
        return;
    }

    // Check if all elements strictly between the first and last are 1s
    bool all_internals_one = true;
    for (int i = 1; i < n - 1; ++i) {
        if (a[i] > 1) {
            all_internals_one = false;
            break;
        }
    }

    if (all_internals_one) {
        if (a[0] > 1 && a[n - 1] == 1) {
            cout << a[0] << "\n";
        } else if (a[0] == 1 && a[n - 1] > 1) {
            
            cout << a[n - 1] << "\n";
        } else {
           
            cout << a[0] + a[n - 1] - 1 << "\n";
        }
    } else {
        long long sum = 0;
        for (int i = 0; i < n; ++i) {
            sum += a[i];
        }
        cout << sum - 1 << "\n";
    }
}

int main() {
    // Fast I/O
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