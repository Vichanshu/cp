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
        cin>>s;
        set<ll> st;
        vector<ll>  v(n+1,1);
        bool all_zero=true;
        bool all_one=true;
        for(int i=0;i<n;i++){
            if(s[i]=='0'){
                st.insert(i+1);
                all_one=false;
                v[i+1]=0;
            }
            else{
                all_zero=false;
            }
            
        }
        if(all_zero){
            cout<<n<<endl;
            continue;
        }
        if(all_one){
            cout<<0<<endl;
            continue;
        }
        ll ans=0;
        for(auto x:st){
            ans+=x;
            cout<<"x "<<x<<endl;
            for(int j=x+1;j<=n;j++){
                if((j%x)==0){
                    if(v[j]==0){
                        // cout<<"addint at v[j] = "<<v[j]<<endl; 
                        ans+=x;
                        // st.erase(j);
                    }
                    else{
                        break;
                    }
                }
            }
            
        }
        cout<<ans<<endl;
        
        
        
    }

    return 0;
}