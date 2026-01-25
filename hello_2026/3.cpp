#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> freq(n + 2, 0);
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int slots = k - 1;
        int mex = 0;

        while (mex <= n) {
            if (freq[mex] == 0) break;
            if (slots == 0) break;
            slots--;
            mex++;
        }

        cout << mex << "\n";
    }
    return 0;
}
