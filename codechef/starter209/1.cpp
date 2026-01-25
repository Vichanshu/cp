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
        cin>>n;
        string s;
        cin >> s;
        int i = 0;

        
        while (i < s.length() && s[i] != '1') i++;

        if (i == s.length()) { 
            cout << "YES" << endl; 
            
        }
        else{
            string k;
        
            while (i < s.length() && s[i] == '1') {
                k += s[i];
                i++;
            }

        
            bool again = false;
            for (int j = i; j < s.length(); j++) {
                if (s[j] == '1') {
                    again = true;
                    break;
                }
            }

            
            if ((k == "11" || k == "111") && !again){
                cout << "NO" << endl;
            }
                  
            else{
                cout << "YES" << endl; 
            }
                
        }
        }
        

    return 0;
}
