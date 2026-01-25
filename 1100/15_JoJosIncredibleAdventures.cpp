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
        bool all_one =true;
        bool all_zero=true;
        int maxi=0;
        int cons=0;
        for(int i=0;i<s.size();i++) {
            if(s[i]=='1'){
                all_zero=false;
                cons++;
            }
            else{
                maxi=max(cons,maxi);
                cons=0;
                all_one=false;
            }
        }
        
        maxi=max(cons,maxi);
        // cout<<"maxi "<<maxi<<endl;
        int i=0;
        while(i<s.size()){
            if(s[i]=='0'){
                break;
            }
            i++;
        }
        // cout<<"start "<<i<<endl;
        int l=s.size()-1;
        int count=0;
        while(l>=0){
            if(s[l]=='0'){
                break;
            }
            l--;
            count++;
        }
        // cout<<"end "<<count<<endl;
        int round_max=i+count;
        if(!all_one){
            maxi=max(maxi,round_max);
        }
        
        // cout<<"new maxi "<<maxi<<endl;
        // cout<<endl;

        
        if(all_zero){
            cout<<0<<endl;
        }
        else if(all_one){
            cout<<s.size()*s.size()<<endl;
        }
        else if(maxi==1){
            cout<<1<<endl;
        }
        else{
            long long max_area=1;
            int i=1;
            while(i<=maxi){
                max_area=max(max_area,(long long)maxi*i);
                i++;
                maxi--;
            }
            cout<<max_area<<endl;
        }
        
    }

    return 0;
}