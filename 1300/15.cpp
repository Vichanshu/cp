#include<bits/stdc++.h>
using  namespace  std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int  n;
        cin>>n;
        vector<pair<long long,pair<int,int>>> kth(n,{-1,{0,0}});
        for(int  i=0;i<n;i++){
            int k;
            cin>>k;
            vector<long long> a(k);
            for(int j=0;j<k;j++){
                cin>>a[j];
                if(kth[i].first<(a[j]-j+1)) kth[i] = {a[j]-j+1,{(int)a.size(),j}};
            }
        }
        sort(kth.begin(),kth.end());
        long long ans =  kth[0].first ;
        long long add =  (int)kth[0].second.first;
        for(int i=1;i<n;i++){
            if(ans+add < kth[i].first){
                ans+= kth[i].first - (ans+add);
            }
            add += kth[i].second.first;
        }
        cout<<ans<<"\n";
    }
}