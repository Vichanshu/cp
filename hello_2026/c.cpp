#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vec(b,a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];
bool compfa(pair<int,int>a,pair<int,int>b){ return a.first<b.first;}
bool compfd(pair<int,int>a,pair<int,int>b){ return a.first>b.first;}
bool compsa(pair<int,int>a,pair<int,int>b){ return a.second<b.second;}
bool compsd(pair<int,int>a,pair<int,int>b){ return a.second>b.second;}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        bool found = false;
        vector<pair<int, int>> q = {{1, 2}, {2, 3}, {3, 1}};
        for (int i = 4; i < 2 * n; i += 2) {
            q.push_back({i, i + 1});
        }
        
        for (auto i : q) {
            cout << "? " << i.first << " " << i.second << "\n";
            cout.flush();
            int reply;
            cin >> reply;
            if (reply == -1) exit(0);
            if (reply == 1) {
                cout << "! " << i.first << "\n";
                cout.flush();
                found = true;
                break;
            }
        }
        
        if (!found) {
            cout << "! " << 2 * n << "\n";
            cout.flush();
        }
    }

    return 0;
}