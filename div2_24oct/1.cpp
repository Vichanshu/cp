#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define vec(a,n) vector<ll> a(n)

int main() {
    

    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;
        string s;
        cin >> s;
        vec(a, q);
        input(a);

        int cntB = count(s.begin(), s.end(), 'B');

        
        if (cntB == 0) {
            for (auto x : a) cout << x << "\n";
            continue;
        }

        
        for (auto x : a) {
            ll time = 0;
            ll val = x;

            while (val > 0) {
                for (int i = 0; i < n && val > 0; ++i) {
                    if (s[i] == 'A') {
                        
                        int j = i;
                        while (j < n && s[j] == 'A') ++j;
                        int run = j - i;
                        if (val > run) {
                            val -= run;
                            time += run;
                            i = j - 1;
                        } else {
                            time += val;
                            val = 0;
                            break;
                        }
                    } else {
                        val /= 2;
                        ++time;
                    }
                }
            }

            cout << time << endl;
        }
    }

    return 0;
}
