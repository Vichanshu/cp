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
        string s;
        cin >> s;
        string t;
        cin >> t;
        map<char, int> freq;
        for (char c : s) {
            freq[c]++;
        }
        for(char c : t) {
            freq[c]--;
        }
        bool condition=true;
        for(auto p : freq) {
            if (p.second != 0) {
                cout << "NO" << endl;
                condition=false;
                break;
            }
        }

        if(condition){
            cout << "YES" << endl;
        }
    }

    return 0;
}