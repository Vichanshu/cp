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
        int s, q;
        cin >> s >> q;

        set<pair<int, int>> st;


        for (int x = 1; x * x <= s; x++) {
            if (s % x == 0) {
                int y = s / x;

                if (x != y) {
                    for (int i = 1; i <= x; i++) {
                        for (int j = 1; j <= y; j++) {
                            st.insert({i, j});
                            st.insert({j, i});
                        }
                    }
                }
                else {
                    for (int i = 1; i <= x; i++) {
                        for (int j = 1; j <= y; j++) {
                            st.insert({i, j});
                        }
                    }
                }
            }
        }



        vector<vector<int>> grid(s + 1, vector<int>(s + 1, 0));

        for (auto [x, y] : st) {
            grid[x][y] = 1;
        }



        vector<vector<int>> prefix(s + 1, vector<int>(s + 1, 0));

        for (int x = 1; x <= s; x++) {
            for (int y = 1; y <= s; y++) {

                prefix[x][y] =
                    grid[x][y]
                    + prefix[x - 1][y]
                    + prefix[x][y - 1]
                    - prefix[x - 1][y - 1];
            }
        }



        while (q--) {
            int a, b;
            cin >> a >> b;

            cout << prefix[a][b] << endl;
        }
    }

    return 0;
}