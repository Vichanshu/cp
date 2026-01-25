#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,p;
        cin >> n>>p;
        vector <int> a(n+1);
        vector <int> b(n+1);
        a[0]=n;
        b[0]=p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }
        int rem=n-1;
        long long cost=p;
        multimap <int ,int> mp;
        // cout<<"rem"<<rem<<endl;
        // cout<<"cost "<<cost<<endl;
        for(int i=0;i<=n;i++){
            mp.insert({b[i],a[i]});
        }
        // for(auto it:mp){
        //     cout<<"key "<<it.first<<"value "<<it.second<<endl;
        // }
        
        for(auto it:mp){
            if(rem>0){
                cost+=(1LL*(it.first)*(min(it.second,rem)));
                rem-=(it.second);
            }
            else{
                break;
            }
        }
        cout<<cost<<endl;
         
    }

    return 0;
}