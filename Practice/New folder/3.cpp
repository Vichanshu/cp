#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;
        long long ans = 0;

        if (n <= 2) {
            ans = 3 * n;
        } else {
            int i = 0;
            long long nearest = 1;

            while (nearest * 3 <= n) {
                nearest *= 3;
                i++;
            }

            long long rem = n % 3;

            ans += ( (nearest * 3) + i * nearest / 3 );  // equivalent to pow(3,i+1)+i*pow(3,i-1)
            ans += (rem * 3);
        }
        cout << ans << endl;
    }

    return 0;
}
