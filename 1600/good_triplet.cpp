#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int ans = 1;

        while(n>0){
            int d = n%10;
            int ways = (d+1)*(d+2)/2;

            ans *=ways;

            n /= 10;
        }

        cout << ans
        << endl;
    }

    return 0;
}