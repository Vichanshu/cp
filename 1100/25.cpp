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
        string s;
        cin>>s;
        set <char> st;
        for(int i=0;i<s.size();i++){
            st.insert(s[i]);
        } 
        bool cond =true;
        for(int i=0;i<s.size();i++){
            if(((i+st.size())<s.size())&&(s[i]!=s[i+st.size()])){
                cond=false;
                break;
            }
        }
        if(cond){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}