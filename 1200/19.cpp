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
        char c;
        cin>>c;
        string s;
        cin>>s;
        ll count=0;
        bool all_odd=true;
        for(int i=0;i<s.size();i++){
            if(s[i]!=c){
                count++;
                if((i+1)%2==0){
                    all_odd=false;
                }
            }
        }
        if(count==0){
            cout<<0<<endl;
            continue;
        }
        if(all_odd){
            cout<<1<<endl;
            cout<<2<<endl;
            continue;
        }
        int answer_for_one=-1;
        for(int i=2;i<=n;i++){
            bool all_good=true;
            for(int j=i;j<=n;j+=i){
                if(s[j-1]!=c){
                    all_good=false;
                    break;
                }
            }
            if(all_good){
                answer_for_one=i;
                break;
            }
        }
        if(answer_for_one!=-1){
            cout<<1<<endl;
            cout<<answer_for_one<<endl;
        }
        else{
            cout<<2<<endl;
            cout<<n<<" "<<n-1<<endl;
        }
        
        
    }

    return 0;
}